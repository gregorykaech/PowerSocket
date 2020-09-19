//
// Created by jaica on 07.09.2020.
//
#ifndef POWERSOCKET_SIMPAL_H
#define POWERSOCKET_SIMPAL_H

#include <Arduino.h>
#include "command/Command.h"

class Simpal {

public:
    void process(String &message, String &remoteNumber);

private:
    Command *createCommand(String &message, String &remoteNumber);

    bool authorize(String & message, String &number);

    int extractCode(String &message);
};


#endif //POWERSOCKET_SIMPAL_H
