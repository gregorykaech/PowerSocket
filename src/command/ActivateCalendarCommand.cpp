//
// Created by jaica on 23.09.2020.
//

#include "ActivateCalendarCommand.h"

ActivateCalendarCommand::ActivateCalendarCommand(String &message, String &remoteNumber)
        : Command(message, remoteNumber) {
    if ((tokens.size() == 3) && (tokens.at(1) == "0")) {
        activate = tokens.at(2) != "0";
        valid = true;
    }
}

void ActivateCalendarCommand::execute() {
    if (valid) {
        REPO.setCalendarActivate(activate);
        Log.notice("Activate Calendar\n");
        SMSUTILS::sendMessage("Calendar activated", remoteNumber);
    } else {
        Log.warning("Activate Calendar: error\n");
    }
}