//
// Created by jaica on 08.09.2020.
//

#include "ConnectSocketPowerCommand.h"


ConnectSocketPowerCommand::ConnectSocketPowerCommand(String &message, String &remoteNumber)
        : Command(message, remoteNumber) {
    valid = (tokens.size() == 2) && (tokens.at(1) == "0");
}

void ConnectSocketPowerCommand::execute() {
    if (valid) {
        Log.notice("Connect Socket Power: ON\n");
        SMSUTILS::sendMessage("Main unit: ON", remoteNumber);
    } else {
        Log.warning("Connect Socket Power: error\n");
    }
}
