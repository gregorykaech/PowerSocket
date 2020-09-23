//
// Created by grego on 21.09.2020.
//

#include "DeactivateDelayCommand.h"
#include "RTCZero.h"

extern RTCZero rtc;

DeactivateDelayCommand::DeactivateDelayCommand(String &message, String &remoteNumber)
        : Command(message, remoteNumber) {
    valid = (tokens.size() == 2) && (tokens.at(1) == "0");
}

void DeactivateDelayCommand::execute() {
    if (valid) {
        rtc.disableAlarm();
        Log.notice("Delay control deactivated\n");
        SMSUTILS::sendMessage("Delay control deactivated", remoteNumber);
    } else {
        Log.warning("Deactivate Delay: error\n");
    }

}

