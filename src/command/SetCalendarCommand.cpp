//
// Created by jaica on 23.09.2020.
//

#include "SetCalendarCommand.h"
#include "RTCZero.h"

SetCalendarCommand::SetCalendarCommand(String &message, String &remoteNumber)
        : Command(message, remoteNumber) {
    if ((tokens.size() == 5) && (tokens.at(1) == "0")) {
        workDay = tokens.at(2).toInt();
        startTime = tokens.at(3).toInt();
        endTime = tokens.at(4).toInt();
        valid = true;
    }
}

void SetCalendarCommand::execute() {
    if (valid) {
        REPO.setCalendarWorkDay(workDay);
        REPO.setCalendarStartTime(startTime);
        REPO.setCalendarEndTime(endTime);
        Log.notice("Set Calendar\n");
        SMSUTILS::sendMessage("Calendar configured", remoteNumber);
    } else {
        Log.warning("Set Calendar: error\n");
    }
}

extern RTCZero rtc;

void SetCalendarCommand::evaluate() {

}
