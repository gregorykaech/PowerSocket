//
// Created by jaica on 08.09.2020.
//

#ifndef POWERSOCKET_COMMAND_H
#define POWERSOCKET_COMMAND_H

#include <Arduino.h>
#include <Array.h>
#include "smsutils.h"
#include "Repository.h"
#include "ArduinoLog.h"

class Command {
public:
    Command(String &message, String &remoteNumber);

    virtual ~Command() {}

    virtual void execute() = 0;

protected:
    Array<String, 5> tokens;
    String code;
    String remoteNumber;
};


#endif //POWERSOCKET_COMMAND_H
