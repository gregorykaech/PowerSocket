//
// Created by jaica on 07.09.2020.
//
#include "ArduinoLog.h"
#include "Simpal.h"
#include <command/NotImplementedCommand.h>
#include <command/UserSMSNotificationCommand.h>
#include "command/RegisterMasterNumberCommand.h"
#include "command/UnknownCommand.h"
#include "command/ChangeMasterNumberCommand.h"
#include "command/AddFamilyNumberCommand.h"
#include "command/DeleteFamilyNumberCommand.h"
#include "command/ConnectSocketPowerCommand.h"
#include "command/DisconnectSocketPowerCommand.h"
#include "command/ResetToFactoryCommand.h"
#include "command/MainSocketStatusCommand.h"
#include "command/ChangePasswordCommand.h"
#include "command/DelaySwitchingCommand.h"
#include "command/DeactivateDelayCommand.h"
#include "command/SetCalendarCommand.h"

void Simpal::process(String &message, String &remoteNumber) {
    //
    // Check if remote number is allowed to execute the command
    //
    if (authorize(message, remoteNumber)) {
        //
        // Create and execute the command
        //
        Command *command = createCommand(message, remoteNumber);
        command->execute();
        delete command;
    } else {
        Log.warning("Number %s isn't authorized", remoteNumber.c_str());
    }
}

Command *Simpal::createCommand(String &message, String &remoteNumber) {
    int code = extractCode(message);
    switch (code) {

        //
        // Category: Define the users
        //
        case 0:
            return new RegisterMasterNumberCommand(message, remoteNumber);
        case 14:
            return new ChangeMasterNumberCommand(message, remoteNumber);
        case 6:
            return new AddFamilyNumberCommand(message, remoteNumber);
        case 15:
            return new DeleteFamilyNumberCommand(message, remoteNumber);

            //
            // Category: Manual change socket output
            //
        case 1:
            return new ConnectSocketPowerCommand(message, remoteNumber);
        case 2:
            return new DisconnectSocketPowerCommand(message, remoteNumber);

            //
            // Category: Reset socket
            //
        case 8:
            return new ResetToFactoryCommand(message, remoteNumber);

            //
            // Category: Change password
            //
        case 4:
            return new ChangePasswordCommand(message, remoteNumber);

            //
            // Category: Check status
            //
        case 7:
            return new MainSocketStatusCommand(message, remoteNumber);

            //
            // Category: SMS notification
            //
        case 16:
            return new UserSMSNotificationCommand(message, remoteNumber);

            //
            // Delay control
            //
        case 12:
            return new DelaySwitchingCommand(message, remoteNumber);

        case 11:
            return new DeactivateDelayCommand(message, remoteNumber);

            //
            // Calendar control
            //
        case 20:
            return new SetCalendarCommand(message, remoteNumber);

        case 19:
        case 64:


            //
            // Temperature control
            //
        case 23:
        case 66:
        case 24:
        case 67:

            //
            // Pairing T20 socket
            //
        case 60:
        case 70:

            //
            // Category: Not yet implemented
            //
        case 65:
        case 62:
        case 63:
        case 21:
        case 68:
        case 22:
        case 69:
        case 03:
        case 05:
        case 34:
        case 33:
        case 32:
        case 35:
        case 27:
            return new NotImplementedCommand(message, remoteNumber);
        default:
            return new UnknownCommand(message, remoteNumber);
    }
}

void Simpal::update() {

}

bool Simpal::authorize(String &message, String &number) {
    //
    // Check if remote number is registered. If no master number is yet
    // defined then accept only command 0 (RegisterMasterNumberCommand)
    //
    if (((REPO.getMasterNumber() == number) || REPO.containsFamilyNumber(number)) ||
        (Repository::isEmpty(REPO.getMasterNumber()) && extractCode(message) == 0)) {
        Log.trace("Access authorized\n");
        return true;
    }
    Log.warning("Access denied\n");
    return false;
}

int Simpal::extractCode(String &message) {
    int code = -1;
    //
    // SMS command format: #code#content#.
    //
    if ((message.length() > 3)
        && (message.charAt(0) == '#') && (message.charAt(3) == '#') && (message.charAt(message.length() - 1) == '#')
        && (isDigit(message.charAt(1))) && (isDigit(message.charAt(2)))) {
        code = message.substring(1, 3).toInt();
    }
    return code;
}

