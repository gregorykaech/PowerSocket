//
// Created by jaica on 08.09.2020.
//

#ifndef POWERSOCKET_NOTIMPLEMENTEDCOMMAND_H
#define POWERSOCKET_NOTIMPLEMENTEDCOMMAND_H

#include "Command.h"
#include <WString.h>

class NotImplementedCommand : public Command {

public:
    NotImplementedCommand(String &message, String &remoteNumber);

    void execute() override;

};


#endif //POWERSOCKET_NOTIMPLEMENTEDCOMMAND_H
