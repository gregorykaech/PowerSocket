//
// Created by jaica on 13.09.2020.
//

#ifndef POWERSOCKET_CHANGEPASSWORDCOMMAND_H
#define POWERSOCKET_CHANGEPASSWORDCOMMAND_H

#include "Command.h"
#include <WString.h>

class ChangePasswordCommand : public Command {

public:
    ChangePasswordCommand(String &message, String &remoteNumber);

    void execute() override;

private:
    boolean changePassword();

    boolean valid = false;
    String oldPassword;
    String newPassword;

};


#endif //POWERSOCKET_CHANGEPASSWORDCOMMAND_H
