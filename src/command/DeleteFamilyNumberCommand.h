//
// Created by jaica on 08.09.2020.
//

#ifndef POWERSOCKET_DELETEFAMILYNUMBERCOMMAND_H
#define POWERSOCKET_DELETEFAMILYNUMBERCOMMAND_H

#include "Command.h"
#include <WString.h>

class DeleteFamilyNumberCommand : public Command {

public:
    DeleteFamilyNumberCommand(String &message, String &remoteNumber);

    void execute() override;

private:
    boolean valid = false;
    String familyNumber;
};


#endif //POWERSOCKET_DELETEFAMILYNUMBERCOMMAND_H
