//
// Created by jaica on 08.09.2020.
//

#ifndef POWERSOCKET_DISCONNECTSOCKETPOWERCOMMAND_H
#define POWERSOCKET_DISCONNECTSOCKETPOWERCOMMAND_H

#include "Command.h"
#include <WString.h>

class DisconnectSocketPowerCommand : public Command {

public:
    DisconnectSocketPowerCommand(String &message, String &remoteNumber);

    void execute() override;

private:
    boolean valid = false;
};

#endif //POWERSOCKET_DISCONNECTSOCKETPOWERCOMMAND_H
