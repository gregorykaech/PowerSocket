//
// Created by jaica on 08.09.2020.
//

#ifndef POWERSOCKET_ADDFAMILYNUMBERCOMMAND_H
#define POWERSOCKET_ADDFAMILYNUMBERCOMMAND_H


#include "Command.h"


class AddFamilyNumberCommand : public Command {

public:
    AddFamilyNumberCommand(String &message, String &remoteNumber);

    void execute() override;

private:
    boolean valid = false;
    String familyNumber;
};


#endif //POWERSOCKET_ADDFAMILYNUMBERCOMMAND_H
