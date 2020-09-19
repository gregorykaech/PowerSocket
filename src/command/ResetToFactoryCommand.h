//
// Created by jaica on 13.09.2020.
//

#ifndef POWERSOCKET_RESETTOFACTORYCOMMAND_H
#define POWERSOCKET_RESETTOFACTORYCOMMAND_H

#include "Command.h"
#include <WString.h>

class ResetToFactoryCommand : public Command {

public:
    ResetToFactoryCommand(String &message, String &remoteNumber);

    void execute() override;

private:
    boolean resetToFactorySetting();

    boolean valid = false;
    String password;
};


#endif //POWERSOCKET_RESETTOFACTORYCOMMAND_H
