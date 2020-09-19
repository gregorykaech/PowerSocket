//
// Created by jaica on 08.09.2020.
//

#include "UnknownCommand.h"
#include "ArduinoLog.h"

UnknownCommand::UnknownCommand(String &message, String &remoteNumber)
        : Command(message, remoteNumber) {
}

void UnknownCommand::execute() {
    Log.warning("UnknownCommand: %s", tokens.at(0).c_str());
    sendMessage("UnknownCommand: " + tokens.at(0), remoteNumber);
}