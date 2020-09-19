#include <Arduino.h>
#include "smsutils.h"
#include "Simpal.h"
#include "ArduinoLog.h"

#define RELAY_PIN
#define BUZZER_PIN  5
Simpal simpal;

void signalActivity();

void setup() {
    //
    // Init Log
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
    // Initialize Repo
    //
    //REPO.begin();
    //
    // reset LED_BUILTIN.
    //
    pinMode(LED_BUILTIN, OUTPUT);
    digitalWrite(LED_BUILTIN, LOW);
    Log.verbose("Led (%d) OFF\n", LED_BUILTIN);
    //
    // Initialize modem and network connection
    //
    initializeModem();
    //
    // Module initialized
    //
    digitalWrite(LED_BUILTIN, HIGH);
    Log.notice("Module initialized\n");
    Log.notice("Waiting for messages\n\n");
    signalActivity();
}

void loop() {
    //
    // If there are any SMSs available
    //
    if (SMS.available()) {
        signalActivity();
        //
        // Get remote number and read message
        //
        String number = getRemoteNumber();
        String message = readMessage();
        //
        // Process and delete the message
        //
        simpal.process(message, number);
        SMS.flush();
        Log.notice("Message processed\n\n");
    }

    delay(500);
}

void signalActivity() {
    Log.verbose("Signal activity with led and buzzer");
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
