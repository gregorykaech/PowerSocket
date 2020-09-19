//
// Created by jaica on 08.09.2020.
//

#ifndef POWERSOCKET_CONNECTSOCKETPOWERCOMMAND_H
#define POWERSOCKET_CONNECTSOCKETPOWERCOMMAND_H

#include "Command.h"
#include <WString.h>

class ConnectSocketPowerCommand : public Command {

public:
    ConnectSocketPowerCommand(String &message, String &remoteNumber);

    void execute() override;

private:
    boolean valid = false;
};

#endif //POWERSOCKET_CONNECTSOCKETPOWERCOMMAND_H
