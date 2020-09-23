//
// Created by jaica on 13.09.2020.
//

#include "ResetToFactoryCommand.h"


ResetToFactoryCommand::ResetToFactoryCommand(String &message, String &remoteNumber)
        : Command(message, remoteNumber) {
    if (tokens.size() == 2) {
        password = tokens.at(1);
        valid = true;
    }
}

void ResetToFactoryCommand::execute() {
    if (valid && (password == REPO.getPassword())) {
        REPO.reset();
        Log.notice("Reset to factory setting: ok\n");
        SMSUTILS::sendMessage("Main unit is reset to factory settings", remoteNumber);
    } else {
        Log.warning("Reset to factory setting: error\n");
    }
}
