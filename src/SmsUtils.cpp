//
// Created by jaica on 10.09.2020.
//

#include "SmsUtils.h"
#include "ArduinoLog.h"
#include "Repository.h"

void SMSUTILS::initializeModem() {
    Log.trace("The modem is connecting to the network");
    bool connected = false;
    NB_ACCESS.begin("", true, false);
    boolean ledState = LOW;
    while (!connected) {
        if (NB_ACCESS.ready() == 1) {
            connected = true;
            SCANNER.begin();
            Serial.println();
            Log.verbose(" -> connected to '%s' (signal %s)\n", SCANNER.getCurrentCarrier().c_str(),
                        SCANNER.getSignalStrength().c_str());
        } else {
            ledState = !ledState;
            digitalWrite(LED_BUILTIN, ledState);
            Serial.print(".");
            delay(1000);
        }
    }
    digitalWrite(LED_BUILTIN, LOW);
}

void SMSUTILS::sendMessage(String message, String remoteNumber) {
    if (!Repository::isEmpty(remoteNumber)) {
        Log.trace("Send SMS\n");
        Log.verbose("Send '%s' to %s\n", message.c_str(), remoteNumber.c_str());
//        SMS.beginSMS(remoteNumber.c_str());
//        SMS.print(message);
//        SMS.endSMS();
    }
}

String SMSUTILS::getRemoteNumber() {
    char buffer[20];
    SMS.remoteNumber(buffer, 20);
    String number(buffer);
    Log.verbose("Message received from number %s\n", number.c_str());
    return number;
}

String SMSUTILS::readMessage() {
    int aChar;
    String message;
    while ((aChar = SMS.read()) != -1) {
        message += (char) aChar;
    }
    Log.verbose(" -> %s\n", message.c_str());
    return message;
}

int SMSUTILS::smsAvailable() {
    return SMS.available();
}

void SMSUTILS::deleteSms() {
    SMS.flush();
};

NB SMSUTILS::NB_ACCESS(false);
NB_SMS SMSUTILS::SMS(false);
NBScanner SMSUTILS::SCANNER(false);

unsigned long SMSUTILS::getTime() {
    //
    // getLocalTime return the wrong zone. Adjust timezone
    //
    long timeZone = 2 * 60 * 60;
    return NB_ACCESS.getLocalTime() + timeZone;
}

