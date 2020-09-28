//
// Created by jaica on 23.09.2020.
//

#ifndef POWERSOCKET_SETCALENDARCOMMAND_H
#define POWERSOCKET_SETCALENDARCOMMAND_H

#include "Command.h"
#include <WString.h>

class SetCalendarCommand : public Command {

public:
    SetCalendarCommand(String &message, String &remoteNumber);

    void execute() override;

    void evaluate();
private:
    boolean valid = false;
    int workDay;
    int startTime;
    int endTime;
};


#endif //POWERSOCKET_SETCALENDARCOMMAND_H
