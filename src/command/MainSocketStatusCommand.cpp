//
// Created by jaica on 13.09.2020.
//

#include "MainSocketStatusCommand.h"

MainSocketStatusCommand::MainSocketStatusCommand(String &message, String &remoteNumber)
        : Command(message, remoteNumber) {
    valid = (tokens.size() == 2) && (tokens.at(1) == "0");
}

void MainSocketStatusCommand::execute() {
    if (valid) {
        Log.notice("Main Socket Status\n");
        SMSUTILS::sendMessage("Main unit: ON/OFF 00.0C\n", remoteNumber);
    } else {
        Log.warning("Main Socket Status: error\n");
    }

}
