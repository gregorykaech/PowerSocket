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
        Serial.println("Change Password: successfully. New password is " + newPassword);
        sendMessage("Password has changed", remoteNumber);
    } else {
        Serial.println("Change Password: error");
    }
}

boolean ChangePasswordCommand::changePassword() {
    if (oldPassword == REPO.getPassword()) {
        return REPO.setPassword(newPassword);
    }
    return false;
}
