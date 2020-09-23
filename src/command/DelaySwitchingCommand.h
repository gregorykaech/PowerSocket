//
// Created by grego on 21.09.2020.
//

#ifndef POWERSOCKET_DELAYSWITCHINGCOMMAND_H
#define POWERSOCKET_DELAYSWITCHINGCOMMAND_H

#include "Command.h"
#include <WString.h>

class DelaySwitchingCommand : public Command{
public:
    DelaySwitchingCommand(String &message, String &remoteNumber);

    void execute() override;

private:
    boolean valid = false;
    int minute;
    bool switchOn;
    void startDelaySwitching();
    static void switchOnCommand();
    static void switchOffCommand();

};


#endif //POWERSOCKET_DELAYSWITCHINGCOMMAND_H
