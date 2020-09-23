//
// Created by grego on 21.09.2020.
//

#ifndef POWERSOCKET_DEACTIVATEDELAYCOMMAND_H
#define POWERSOCKET_DEACTIVATEDELAYCOMMAND_H

#include "Command.h"
#include <WString.h>

class DeactivateDelayCommand : public Command {
public:
    DeactivateDelayCommand(String &message, String &remoteNumber);

    void execute() override;

private:
    boolean valid = false;

};

#endif //POWERSOCKET_DEACTIVATEDELAYCOMMAND_H
