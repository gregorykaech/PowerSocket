#include <Arduino.h>
#include "SmsUtils.h"
#include "Simpal.h"
#include "ArduinoLog.h"
#include "RTCZero.h"

#define RELAY_PIN
#define BUZZER_PIN  5

Simpal simpal;
RTCZero rtc;
extern ModemClass MODEM;


void signalActivity();

void setup() {
    //
    // Init Serial and Log
    //
    Serial.begin(9600);
    while (!Serial);
    Log.begin(LOG_LEVEL_VERBOSE, &Serial);
    Log.notice("--------------------\n");
    Log.notice("| LTE Power Socket |\n");
    Log.notice("--------------------\n\n");
    //
    // Initialize buzzer
    //
    analogWrite(BUZZER_PIN, 0);
    Log.verbose("Buzzer OFF\n");
    //
    // Initialize relay
    //
    Log.verbose("Relay OFF\n");
    //
    // reset LED_BUILTIN.
    //
    pinMode(LED_BUILTIN, OUTPUT);
    digitalWrite(LED_BUILTIN, LOW);
    Log.verbose("Led (%d) OFF\n", LED_BUILTIN);
    //
    // If the Sim ICCID has changed then reset the module.
    // Used as fallback to reinitialize the module.
    //
    NBModem modem;
    Log.trace("Read SIM card ICCID\n");
    while (!modem.begin());
    String ICCID;
    for (int i = 0; (i < 10); i++) {
        ICCID = modem.getICCID();
        if (ICCID != "") { break; }
    }
    Log.verbose("ICCID:%s\n", ICCID.c_str());
    if (ICCID != REPO.getICCID()) {
        Log.notice("Factory reset\n");
        REPO.reset();
    }
    Serial.println(REPO.getICCID());
    Serial.println(REPO.getICCID().length());
    if (REPO.getICCID() == "") {
        REPO.setICCID(ICCID);
    }
    //
    // Initialize modem and network connection
    //
    SMSUTILS::initializeModem();
    //
    // Initialize RTC
    //
    rtc.begin();
    rtc.setEpoch(SMSUTILS::getTime());
    Log.verbose("RTC initialized with epoch:%l\n", rtc.getEpoch());
    //
    // Module initialized
    //
    digitalWrite(LED_BUILTIN, HIGH);
    Log.notice("Module initialized on %d/%d/%d %d:%d:%d\n", rtc.getDay(), rtc.getMonth(), rtc.getYear(),
               rtc.getHours(), rtc.getMinutes(), rtc.getSeconds());
    signalActivity();
    SMSUTILS::sendMessage("Power socket is started", REPO.getMasterNumber());
    Log.notice("Waiting for messages\n\n");
}

void loop() {
    //
    // If there are any SMSs available
    //
    if (SMSUTILS::smsAvailable()) {
        Log.notice("SMS received on %d/%d/%d %d:%d:%d\n", rtc.getDay(), rtc.getMonth(), rtc.getYear(),
                   rtc.getHours(), rtc.getMinutes(), rtc.getSeconds());
        signalActivity();
        //
        // Get remote number and read message
        //
        String number = SMSUTILS::getRemoteNumber();
        String message = SMSUTILS::readMessage();
        //
        // Process and delete the message
        //
        simpal.process(message, number);
        SMSUTILS::deleteSms();
        Log.notice("Message processed\n\n");
    }

    simpal.update();
    delay(500);
}

void signalActivity() {
    digitalWrite(LED_BUILTIN, LOW);
    analogWrite(BUZZER_PIN, 20);
    delay(80);
    analogWrite(BUZZER_PIN, 0);
    delay(80);
    analogWrite(BUZZER_PIN, 20);
    delay(80);
    analogWrite(BUZZER_PIN, 0);
    delay(200);
    digitalWrite(LED_BUILTIN, HIGH);
}
