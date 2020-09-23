//
// Created by jaica on 08.09.2020.
//

#ifndef POWERSOCKET_USERSMSNOTIFICARIONCOMMAND_H
#define POWERSOCKET_USERSMSNOTIFICARIONCOMMAND_H

#include "Command.h"
#include <WString.h>

class UserSMSNotificationCommand : public Command {

public:
    UserSMSNotificationCommand(String &message, String &remoteNumber);

    void execute() override;

private:
    boolean valid = false;
};


#endif //POWERSOCKET_USERSMSNOTIFICARIONCOMMAND_H