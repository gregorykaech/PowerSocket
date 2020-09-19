//
// Created by jaica on 08.09.2020.
//

#include "DeleteFamilyNumberCommand.h"


DeleteFamilyNumberCommand::DeleteFamilyNumberCommand(String &message, String &remoteNumber)
        : Command(message, remoteNumber) {
    if (tokens.size() == 1) {
        valid = true;
    } else if (tokens.size() == 2) {
        familyNumber = tokens.at(1);
        valid = true;
    }
}

void DeleteFamilyNumberCommand::execute() {
    if ((tokens.size() == 1) && REPO.deleteFamilyNumbers()) {
        //
        // Delete all family numbers
        //
        Log.notice("Delete Family Number: Delete all family numbers");
        sendMessage("All family numbers are deleted", remoteNumber);
    } else if ((tokens.size() == 2) && REPO.deleteFamilyNumber(familyNumber)) {
        //
        // Delete one family number
        //
        Log.notice("Delete Family Number: %s is deleted", familyNumber.c_str());
        sendMessage(familyNumber + " is unregistered as family number", remoteNumber);
    } else {
        Log.warning("Delete Family Number: error");
    }
}
