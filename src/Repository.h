//
// Created by jaica on 11.09.2020.
//

#ifndef POWERSOCKET_REPOSITORY_H
#define POWERSOCKET_REPOSITORY_H

#include "Arduino.h"

#define STR_LENGHT 20

struct Configuration {
    bool valid;
    char masterNumber[STR_LENGHT];
    char familyNumber_0[STR_LENGHT];
    char familyNumber_1[STR_LENGHT];
    char familyNumber_2[STR_LENGHT];
    char familyNumber_3[STR_LENGHT];
    char password[STR_LENGHT];
    char iccid[STR_LENGHT];
    boolean smsUserNotification;
    int calendarWorkDay;
    int calendarStartTime;
    int calendarEndTime;
    bool calendarActivate;
};

class Repository {
public:
    Repository();

    //
    // Number
    //
    void setMasterNumber(String &number);

    String getMasterNumber();

    boolean addFamilyNumber(String &number);

    boolean deleteFamilyNumber(String &number);

    void deleteFamilyNumbers();

    boolean containsFamilyNumber(String &number);

    //
    // Password
    //
    void setPassword(String &password);

    String getPassword();

    //
    // Notification
    //
    boolean getSmsUserNotification() const;

    void setSmsUserNotification(boolean smsUserNotification);

    //
    // Others
    //
    static boolean isEmpty(String const &aString);

    void reset();

    String getICCID();

    void setICCID(String iccid);

    //
    // Calendar
    //
    void setCalendarWorkDay(int workDay);

    void setCalendarStartTime(int startTime);

    void setCalendarEndTime(int endTime);

    int getCalendarWorkDay();

    int getCalendarStartTime();

    int getCalendarEndTime();

    void setCalendarActivate(bool activate);

    bool getCalendarActivate();

private:
    Configuration configuration;

    void commit();


    //
    // Accessor internal data
    //
    String getMasterNumberI() const;

    String getFamilyNumber0I() const;

    String getFamilyNumber1I() const;

    String getFamilyNumber2I() const;

    String getFamilyNumber3I() const;

    String getPasswordI() const;

    boolean getSmsUserNotificationI() const;

    String getICCIDI() const;

    void setMasterNumberI(String number);

    void setFamilyNumber0I(String number);

    void setFamilyNumber1I(String number);

    void setFamilyNumber2I(String number);

    void setFamilyNumber3I(String number);

    void setPasswordI(String password);

    void setSmsUserNotificationI(boolean smsUserNotification);

    void setICCIDI(String iccid);

    void setCalendarWorkDayI(int day);

    int getCalendarWorkDayI();

    void setCalendarStartTimeI(int time);

    int getCalendarStartTimeI();

    void setCalendarEndTimeI(int time);

    int getCalendarEndTimeI();

    void setCalendarActivateI(bool activate);

    bool getCalendarActivateI();
};

extern Repository REPO;

#endif //POWERSOCKET_REPOSITORY_H
