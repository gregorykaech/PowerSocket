//
// Created by jaica on 08.09.2020.
//

#include "AddFamilyNumberCommand.h"

AddFamilyNumberCommand::AddFamilyNumberCommand(String &message, String &remoteNumber)
        : Command(message, remoteNumber) {
    if (tokens.size() == 2) {
        familyNumber = tokens.at(1);
        valid = Repository::isEmpty(familyNumber);
    }
}

void AddFamilyNumberCommand::execute() {
    if (valid && REPO.addFamilyNumber(familyNumber)) {
        Log.notice("Add Family Number: %s registered\n", familyNumber.c_str());
        SMSUTILS::sendMessage(familyNumber + " is registered as family number", remoteNumber);
    } else {
        Log.warning("Add Family Number: error\n");
    }
}
