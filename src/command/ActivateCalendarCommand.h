//
// Created by jaica on 23.09.2020.
//

#ifndef POWERSOCKET_ACTIVATECALENDARCOMMAND_H
#define POWERSOCKET_ACTIVATECALENDARCOMMAND_H

#include "Command.h"
#include <WString.h>

class ActivateCalendarCommand : public Command {

public:
    ActivateCalendarCommand(String &message, String &remoteNumber);

    void execute() override;

private:
    boolean valid = false;
    bool activate;
};


#endif //POWERSOCKET_ACTIVATECALENDARCOMMAND_H
