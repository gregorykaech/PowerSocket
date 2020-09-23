//
// Created by grego on 21.09.2020.
//

#include "DelaySwitchingCommand.h"
#include "RTCZero.h"

extern RTCZero rtc;

DelaySwitchingCommand::DelaySwitchingCommand(String &message, String &remoteNumber)
        : Command(message, remoteNumber) {
    if ((tokens.size() == 4) && (tokens.at(1) == "0")) {
        minute = tokens.at(2).toInt();
        switchOn = tokens.at(3) == "1";
        valid = true;
    }
}

void DelaySwitchingCommand::execute() {
    if (valid) {
        startDelaySwitching();
        Log.notice("Delay Switching: %d minute(s)\n", minute);
        SMSUTILS::sendMessage("Delay Switching activated", remoteNumber);
    } else {
        Log.warning("Delay Switching: error\n");
    }
}

void DelaySwitchingCommand::startDelaySwitching() {
    uint32_t epoch = rtc.getEpoch();
    uint32_t expiredAt = epoch + (minute * 60);
    rtc.setAlarmEpoch(expiredAt);
    rtc.attachInterrupt(switchOn ? DelaySwitchingCommand::switchOnCommand : DelaySwitchingCommand::switchOffCommand);
    rtc.enableAlarm(rtc.MATCH_YYMMDDHHMMSS);
}

void DelaySwitchingCommand::switchOnCommand() {
    Log.notice("Delay Switching expired: Switch ON\n");
    rtc.disableAlarm();
}

void DelaySwitchingCommand::switchOffCommand() {
    Log.notice("Delay Switching expired: Switch OFF\n");
    rtc.disableAlarm();
}
