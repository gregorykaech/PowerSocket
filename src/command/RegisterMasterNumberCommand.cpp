//
// Created by jaica on 08.09.2020.
//

#include "RegisterMasterNumberCommand.h"

RegisterMasterNumberCommand::RegisterMasterNumberCommand(String &message, String &remoteNumber)
        : Command(message, remoteNumber) {
    valid = (tokens.size() == 1) && (remoteNumber.length() > 0);
}

void RegisterMasterNumberCommand::execute() {
    if (valid && setMasterNumber(remoteNumber)) {
        Log.notice("Register Master Number: %s registered", remoteNumber.c_str());
        sendMessage(remoteNumber + " is registered as master number", remoteNumber);
    } else {
        Log.warning("Register Master Number: error");
    }
}

boolean RegisterMasterNumberCommand::setMasterNumber(String number) {
    if (REPO.getMasterNumber() == UNDEFINED_NUMBER) {
        REPO.setMasterNumber(remoteNumber);
        return true;
    }
    Log.verbose("Master number is already defined (%s)", REPO.getMasterNumber().c_str());
    return false;
}

