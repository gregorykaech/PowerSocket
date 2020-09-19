//
// Created by jaica on 10.09.2020.
//

#include "smsutils.h"
#include "ArduinoLog.h"

#define debugMode false

NB NB_ACCESS(debugMode);
NB_SMS SMS(debugMode);
NBScanner SCANNER(debugMode);

void initializeModem() {
    Log.verbose("The modem is connecting to the network");
    bool connected = false;
    NB_ACCESS.begin("", true, false);
    boolean ledState = LOW;
    while (!connected) {
        if (NB_ACCESS.ready() == 1) {
            connected = true;
            SCANNER.begin();
            Log.notice("\n -> connected to '%s' (signal %s)\n", SCANNER.getCurrentCarrier(),
                       SCANNER.getSignalStrength());
        } else {
            ledState = !ledState;
            digitalWrite(LED_BUILTIN, ledState);
            Serial.print(".");
            delay(1000);
        }
    }
    digitalWrite(LED_BUILTIN, LOW);
}

void sendMessage(String message, String remoteNumber) {
    Log.notice("Send '%s' to %s\n", message, remoteNumber);
//    SMS.beginSMS(remoteNumber.c_str());
//    SMS.print(message);
//    SMS.endSMS();
}

String getRemoteNumber() {
    char buffer[20];
    SMS.remoteNumber(buffer, 20);
    String number(buffer);
    Log.verbose("Message received from number %s", number);
    return number;
}

String readMessage() {
    int aChar;
    String message;
    while ((aChar = SMS.read()) != -1) {
        message += (char) aChar;
    }
    Log.verbose(" -> %s", message);
    return message;
};
