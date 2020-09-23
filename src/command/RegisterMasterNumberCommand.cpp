//
// Created by jaica on 08.09.2020.
//

#include "RegisterMasterNumberCommand.h"

RegisterMasterNumberCommand::RegisterMasterNumberCommand(String &message, String &remoteNumber)
        : Command(message, remoteNumber) {
    valid = (tokens.size() == 1) && !Repository::isEmpty(remoteNumber);
}

void RegisterMasterNumberCommand::execute() {
    if (valid && setMasterNumber(remoteNumber)) {
        Log.notice("Register Master Number: %s registered\n", remoteNumber.c_str());
        SMSUTILS::sendMessage(remoteNumber + " is registered as master number", remoteNumber);
    } else {
        Log.warning("Register Master Number: error\n");
    }
}

boolean RegisterMasterNumberCommand::setMasterNumber(String number) {
    if (Repository::isEmpty(REPO.getMasterNumber())) {
        REPO.setMasterNumber(remoteNumber);
        return true;
    }
    Log.verbose("Master number is already defined (%s)\n", REPO.getMasterNumber().c_str());
    return false;
}

