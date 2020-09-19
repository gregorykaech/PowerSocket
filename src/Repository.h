//
// Created by jaica on 11.09.2020.
//

#ifndef POWERSOCKET_REPOSITORY_H
#define POWERSOCKET_REPOSITORY_H

#define UNDEFINED_NUMBER ""

#include "Arduino.h"

class Repository {
public:
    Repository();

    boolean setMasterNumber(String &number);

    String getMasterNumber();

    boolean addFamilyNumber(String &number);

    boolean deleteFamilyNumber(String &number);

    boolean deleteFamilyNumbers();

    boolean containsFamilyNumber(String &number);

    boolean setPassword(String &password);

    String getPassword();

    boolean reset();


private:
    String masterNumber;
    String familyNumber_0;
    String familyNumber_1;
    String familyNumber_2;
    String familyNumber_3;
    String password;
};

extern Repository REPO;

#endif //POWERSOCKET_REPOSITORY_H
