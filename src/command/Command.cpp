//
// Created by jaica on 10.09.2020.
//

#include "Command.h"

Command::Command(String &message, String &remoteNumber) {
    char separator = '#';
    String token = "";
    //
    // SMS command format: #code#content#.
    // The maximum digits that are allows for the phone number is sixteen.
    // SimPal-T40 will reply to the user after it receives the SMS command.
    // The “#” symbol must not be ignored when typing an SMS command.
    // No allow any space within the commands.
    //
    if ((message.charAt(0) == separator) && (message.charAt(message.length() - 1) == separator)) {
        for (unsigned int i = 1; i < message.length(); ++i) {
            char aChar = message.charAt(i);
            if (aChar == separator) {
                Log.verbose("token %d: %s", i, token.c_str());
                tokens.push_back(token);
                token = "";
            } else {
                token += aChar;
            }
        }
        code = tokens.at(0);
    }
    this->remoteNumber = remoteNumber;
    Log.verbose("remote number: %s", remoteNumber);
}
