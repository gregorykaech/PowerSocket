//
// Created by jaica on 11.09.2020.
//

#include "Repository.h"

#define DEFAULT_PASSWORD "1234"

Repository::Repository() {
    masterNumber = "+41797173919";
    familyNumber_0 = UNDEFINED_NUMBER;
    familyNumber_1 = UNDEFINED_NUMBER;
    familyNumber_2 = UNDEFINED_NUMBER;
    familyNumber_3 = UNDEFINED_NUMBER;
    password = DEFAULT_PASSWORD;
}

boolean Repository::setMasterNumber(String &number) {
    masterNumber = number;
    return true;
}

String Repository::getMasterNumber() {
    return masterNumber;
}

boolean Repository::addFamilyNumber(String &number) {
    if (containsFamilyNumber(number)) {
        return false;
    }
    if (familyNumber_0 == UNDEFINED_NUMBER) {
        familyNumber_0 = number;ff
        return true;
    } else if (familyNumber_1 == UNDEFINED_NUMBER) {
        familyNumber_1 = number;
        return true;
    } else if (familyNumber_2 == UNDEFINED_NUMBER) {
        familyNumber_2 = number;
        return true;
    } else if (familyNumber_3 == UNDEFINED_NUMBER) {
        familyNumber_3 = number;
        return true;
    } else {
        return false;
    }
}

boolean Repository::deleteFamilyNumber(String &number) {
    if (number == familyNumber_0) {
        familyNumber_0 = UNDEFINED_NUMBER;
        return true;
    } else if (number == familyNumber_1) {
        familyNumber_1 = UNDEFINED_NUMBER;
        return true;
    } else if (number == familyNumber_2) {
        familyNumber_2 = UNDEFINED_NUMBER;
        return true;
    } else if (number == familyNumber_3) {
        familyNumber_3 = UNDEFINED_NUMBER;
        return true;
    } else {
        return false;
    }
}

boolean Repository::containsFamilyNumber(String &number) {
    return (number == familyNumber_0) ||
           (number == familyNumber_1) ||
           (number == familyNumber_2) ||
           (number == familyNumber_3);
}

boolean Repository::deleteFamilyNumbers() {
    familyNumber_0 = UNDEFINED_NUMBER;
    familyNumber_1 = UNDEFINED_NUMBER;
    familyNumber_2 = UNDEFINED_NUMBER;
    familyNumber_3 = UNDEFINED_NUMBER;
    return true;
}

String Repository::getPassword() {
    return password;
}

boolean Repository::setPassword(String &newPassword) {
    return password = newPassword;
}

boolean Repository::reset() {
    masterNumber = UNDEFINED_NUMBER;
    familyNumber_0 = UNDEFINED_NUMBER;
    familyNumber_1 = UNDEFINED_NUMBER;
    familyNumber_2 = UNDEFINED_NUMBER;
    familyNumber_3 = UNDEFINED_NUMBER;
    password = DEFAULT_PASSWORD;
    return true;
}

Repository REPO;