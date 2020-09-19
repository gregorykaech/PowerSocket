//
// Created by jaica on 08.09.2020.
//

#ifndef POWERSOCKET_CHANGEMASTERNUMBERCOMMAND_H
#define POWERSOCKET_CHANGEMASTERNUMBERCOMMAND_H

#include "Command.h"
#include <WString.h>

class ChangeMasterNumberCommand : public Command {

public:
    ChangeMasterNumberCommand(String &message, String &remoteNumber);

    void execute() override;

private:
    boolean valid = false;
    String newMasterNumber;
};


#endif //POWERSOCKET_CHANGEMASTERNUMBERCOMMAND_H
