//
// Created by jaica on 08.09.2020.
//

#ifndef POWERSOCKET_REGISTERMASTERNUMBERCOMMAND_H
#define POWERSOCKET_REGISTERMASTERNUMBERCOMMAND_H

#include "Command.h"
#include <WString.h>

class RegisterMasterNumberCommand : public Command {

public:
    RegisterMasterNumberCommand(String &message, String &remoteNumber);

    void execute() override;

private:
    boolean valid = false;

    boolean setMasterNumber(String number);
};


#endif //POWERSOCKET_REGISTERMASTERNUMBERCOMMAND_H
