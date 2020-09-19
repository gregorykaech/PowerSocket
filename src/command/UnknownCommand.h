//
// Created by jaica on 08.09.2020.
//

#ifndef POWERSOCKET_UNKNOWNCOMMAND_H
#define POWERSOCKET_UNKNOWNCOMMAND_H

#include "Command.h"
#include <WString.h>

class UnknownCommand : public Command {

public:
    UnknownCommand(String &message, String &remoteNumber);

    void execute() override;

};


#endif //POWERSOCKET_UNKNOWNCOMMAND_H
