//
// Created by jaica on 08.09.2020.
//

#include "NotImplementedCommand.h"

NotImplementedCommand::NotImplementedCommand(String &message, String &remoteNumber)
        : Command(message, remoteNumber) {
}

void NotImplementedCommand::execute() {
    Log.notice("NotImplementedCommand\n");
    SMSUTILS::sendMessage("The command " + code + " is not yet implemented", remoteNumber);
}