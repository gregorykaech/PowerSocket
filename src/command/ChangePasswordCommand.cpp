//
// Created by jaica on 13.09.2020.
//

#include "ChangePasswordCommand.h"

ChangePasswordCommand::ChangePasswordCommand(String &message, String &remoteNumber) : Command(message, remoteNumber) {
    if (tokens.size() == 3) {
        oldPassword = tokens.at(1);
        newPassword = tokens.at(2);
        valid = true;
    }
}

void ChangePasswordCommand::execute() {
    if (valid && changePassword()) {
        Log.notice("Change Password: successfully. New password is '%s'\n", newPassword.c_str());
        SMSUTILS::sendMessage("Password has changed", remoteNumber);
    } else {
        Log.warning("Change Password: error\n");
    }
}

boolean ChangePasswordCommand::changePassword() {
    if (oldPassword == REPO.getPassword()) {
        REPO.setPassword(newPassword);
        return true;
    }
    return false;
}
