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
        valid = !Repository::isEmpty(familyNumber);
    }
}

void DeleteFamilyNumberCommand::execute() {
    if (tokens.size() == 1) {
        //
        // Delete all family numbers
        //
        REPO.deleteFamilyNumbers();
        Log.notice("Delete Family Number: Delete all family numbers\n");
        SMSUTILS::sendMessage("All family numbers are deleted", remoteNumber);
    } else if ((tokens.size() == 2) && REPO.deleteFamilyNumber(familyNumber)) {
        //
        // Delete one family number
        //
        Log.notice("Delete Family Number: %s is deleted\n", familyNumber.c_str());
        SMSUTILS::sendMessage(familyNumber + " is unregistered as family number", remoteNumber);
    } else {
        Log.warning("Delete Family Number: error\n");
    }
}
