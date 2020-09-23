//
// Created by jaica on 08.09.2020.
//

#include "DisconnectSocketPowerCommand.h"

DisconnectSocketPowerCommand::DisconnectSocketPowerCommand(String &message, String &remoteNumber)
        : Command(message, remoteNumber) {
    valid = (tokens.size() == 2) && (tokens.at(1) == "0");
}

void DisconnectSocketPowerCommand::execute() {
    if (valid) {
        Log.notice("Disconnect Socket Power: OFF\n");
        SMSUTILS::sendMessage("Main unit: OFF", remoteNumber);
    } else {
        Log.warning("Disconnect Socket Power: error\n");
    }
}