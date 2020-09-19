//
// Created by jaica on 13.09.2020.
//

#ifndef POWERSOCKET_MAINSOCKETSTATUSCOMMAND_H
#define POWERSOCKET_MAINSOCKETSTATUSCOMMAND_H


#include "Command.h"
#include <WString.h>

class MainSocketStatusCommand : public Command {

public:
    MainSocketStatusCommand(String &message, String &remoteNumber);

    void execute() override;

private:
    boolean valid = false;
};


#endif //POWERSOCKET_MAINSOCKETSTATUSCOMMAND_H
