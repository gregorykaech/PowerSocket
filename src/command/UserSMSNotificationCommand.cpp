//
// Created by jaica on 13.09.2020.
//

#include "UserSMSNotificationCommand.h"

UserSMSNotificationCommand::UserSMSNotificationCommand(String &message, String &remoteNumber) : Command(message,
                                                                                                        remoteNumber) {
    valid = (tokens.size() == 2);
}

void UserSMSNotificationCommand::execute() {
    if (valid && (tokens.at(1) != "0")) {
        REPO.setSmsUserNotification(false);
        Log.notice("Deactivate SMS alert to Users\n");
        SMSUTILS::sendMessage("SMS alert to users is deactivated", remoteNumber);
    } else if (valid && (tokens.at(1) != "1")) {
        REPO.setSmsUserNotification(true);
        Log.notice("Activate SMS alert to Users\n");
        SMSUTILS::sendMessage("SMS alert to users is activated", remoteNumber);
    } else {
        Log.warning("Change Password: error\n");
    }
}

