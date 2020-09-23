//
// Created by jaica on 08.09.2020.
//

#include "ChangeMasterNumberCommand.h"


ChangeMasterNumberCommand::ChangeMasterNumberCommand(String &message, String &remoteNumber)
        : Command(message, remoteNumber) {
    if (tokens.size() == 2) {
        newMasterNumber = tokens.at(1);
        valid = !Repository::isEmpty(newMasterNumber);
    }
}

void ChangeMasterNumberCommand::execute() {
    if (valid) {
        REPO.setMasterNumber(newMasterNumber);
        Log.notice("Change Master Number: %s registered\n", newMasterNumber.c_str());
        SMSUTILS::sendMessage(newMasterNumber + " is registered as new master number", remoteNumber);
    } else {
        Log.warning("Change Master Number: error\n");
    }
}
