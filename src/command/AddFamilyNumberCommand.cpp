//
// Created by jaica on 08.09.2020.
//

#include "AddFamilyNumberCommand.h"

AddFamilyNumberCommand::AddFamilyNumberCommand(String &message, String &remoteNumber)
        : Command(message, remoteNumber) {
    if (tokens.size() == 2) {
        familyNumber = tokens.at(1);
        valid = true;
    }
}

void AddFamilyNumberCommand::execute() {
    if (valid && REPO.addFamilyNumber(familyNumber)) {
        Serial.println("Add Family Number: " + familyNumber + " registered");
        sendMessage(familyNumber + " is registered as family number", remoteNumber);
    } else {
        Serial.println("Add Family Number: error");
    }
}
