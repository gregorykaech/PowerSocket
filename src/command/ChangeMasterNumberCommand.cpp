//
// Created by jaica on 08.09.2020.
//

#include "ChangeMasterNumberCommand.h"


ChangeMasterNumberCommand::ChangeMasterNumberCommand(String &message, String &remoteNumber)
        : Command(message, remoteNumber) {
    if (tokens.size() == 2) {
        newMasterNumber = tokens.at(1);
        valid = true;
    }
}

void ChangeMasterNumberCommand::execute() {
    if (valid && REPO.setMasterNumber(newMasterNumber)) {
        Serial.println("Change Master Number: " + newMasterNumber + " registered");
        sendMessage(newMasterNumber + " is registered as new master number", remoteNumber);
    } else {
        Serial.println("Change Master Number: error");
    }
}
