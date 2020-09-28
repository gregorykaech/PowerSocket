//
// Created by jaica on 11.09.2020.
//

#include "Repository.h"
//#include <FlashStorage.h>
#include "ArduinoLog.h"

#define DEFAULT_PASSWORD String("1234")
#define EMPTY String("")

//FlashStorage(configuration_flash_store, Configuration)

Repository::Repository() {
    //configuration = configuration_flash_store.read();
    if (!configuration.valid) {
        Log.trace("Repository initialization\n");
        reset();
        configuration.valid = true;
        commit();
    }
}

void Repository::setMasterNumber(String &number) {
    setMasterNumberI(number);
    commit();
}

String Repository::getMasterNumber() {
    return getMasterNumberI();
}

boolean Repository::addFamilyNumber(String &number) {
    boolean result = false;
    if (!containsFamilyNumber(number)) {
        if (isEmpty(getFamilyNumber0I())) {
            setFamilyNumber0I(EMPTY);
            result = true;
        } else if (isEmpty(getFamilyNumber1I())) {
            setFamilyNumber1I(EMPTY);
            result = true;
        } else if (isEmpty(getFamilyNumber2I())) {
            setFamilyNumber2I(EMPTY);
            result = true;
        } else if (isEmpty(getFamilyNumber3I())) {
            setFamilyNumber3I(EMPTY);
            result = true;
        }
    }
    if (result) {
        commit();
    }
    return result;
}

boolean Repository::deleteFamilyNumber(String &number) {
    boolean result = false;
    if (number == getFamilyNumber0I()) {
        setFamilyNumber0I(EMPTY);
        result = true;
    } else if (number == getFamilyNumber1I()) {
        setFamilyNumber1I(EMPTY);
        result = true;
    } else if (number == getFamilyNumber2I()) {
        setFamilyNumber2I(EMPTY);
        result = true;
    } else if (number == getFamilyNumber3I()) {
        setFamilyNumber3I(EMPTY);
        result = true;
    }
    if (result) {
        commit();
    }
    return result;
}

boolean Repository::containsFamilyNumber(String &number) {
    return (number == getFamilyNumber0I()) ||
           (number == getFamilyNumber1I()) ||
           (number == getFamilyNumber2I()) ||
           (number == getFamilyNumber3I());
}

void Repository::deleteFamilyNumbers() {
    setFamilyNumber0I(EMPTY);
    setFamilyNumber1I(EMPTY);
    setFamilyNumber2I(EMPTY);
    setFamilyNumber3I(EMPTY);
    commit();
}

String Repository::getPassword() {
    return getPasswordI();
}

void Repository::setPassword(String &newPassword) {
    setPasswordI(newPassword);
    commit();
}

void Repository::reset() {
    Log.trace("Repository::reset()\n");
//    setMasterNumberI(EMPTY);
    setMasterNumberI(String("+41797173919"));
    setFamilyNumber0I(EMPTY);
    setFamilyNumber1I(EMPTY);
    setFamilyNumber2I(EMPTY);
    setFamilyNumber3I(EMPTY);
    setPasswordI(DEFAULT_PASSWORD);
//    setSmsUserNotificationI(true);
    setSmsUserNotificationI(false);
    setICCIDI(EMPTY);
    commit();
}

boolean Repository::getSmsUserNotification() const {
    return getSmsUserNotificationI();
}

void Repository::setSmsUserNotification(boolean smsUserNotification) {
    setSmsUserNotificationI(smsUserNotification);
    commit();
}

void Repository::commit() {
    Log.trace("Repository::commit()\n");
//    configuration_flash_store.write(configuration);
}

boolean Repository::isEmpty(String const &aString) {
    return aString == EMPTY;
}

String Repository::getICCID() {
    return getICCIDI();
}

void Repository::setICCID(String iccid) {
    setICCIDI(iccid);
    commit();
}

void Repository::setCalendarWorkDay(int workDay) {
    setCalendarWorkDayI(workDay);
    commit();
}

void Repository::setCalendarStartTime(int startTime) {
    setCalendarStartTimeI(startTime);
    commit();
}

void Repository::setCalendarEndTime(int endTime) {
    setCalendarEndTimeI(endTime);
    commit();
}

int Repository::getCalendarWorkDay() {
    return getCalendarWorkDayI();
}

int Repository::getCalendarStartTime() {
    return getCalendarStartTimeI();
}

int Repository::getCalendarEndTime() {
    return getCalendarEndTimeI();
}

void Repository::setCalendarActivate(bool activate) {
    setCalendarActivateI(activate);
    commit();
}

bool Repository::getCalendarActivate() {
    return getCalendarActivateI();
}

Repository REPO;

//
// Repo internal accessors
//
String Repository::getMasterNumberI() const {
    Log.verbose("get masterNumber:%s\n", configuration.masterNumber);
    return String(configuration.masterNumber);
}

String Repository::getFamilyNumber0I() const {
    Log.verbose("get familyNumber_0:%s\n", configuration.familyNumber_0);
    return String(configuration.familyNumber_0);
}

String Repository::getFamilyNumber1I() const {
    Log.verbose("get familyNumber_1:%s\n", configuration.familyNumber_1);
    return String(configuration.familyNumber_1);
}

String Repository::getFamilyNumber2I() const {
    Log.verbose("get familyNumber_2:%s\n", configuration.familyNumber_2);
    return String(configuration.familyNumber_2);
}

String Repository::getFamilyNumber3I() const {
    Log.verbose("get familyNumber_3:%s\n", configuration.familyNumber_3);
    return String(configuration.familyNumber_3);
}

String Repository::getPasswordI() const {
    Log.verbose("get password:%s\n", configuration.password);
    return String(configuration.password);
}

void Repository::setMasterNumberI(String number) {
    Log.verbose("set masterNumber:%s\n", number.c_str());
    number.toCharArray(configuration.masterNumber, STR_LENGHT);
}

void Repository::setFamilyNumber0I(String number) {
    Log.verbose("set familyNumber_0:%s\n", number.c_str());
    number.toCharArray(configuration.familyNumber_0, STR_LENGHT);
}

void Repository::setFamilyNumber1I(String number) {
    Log.verbose("set familyNumber_1:%s\n", number.c_str());
    number.toCharArray(configuration.familyNumber_1, STR_LENGHT);
}

void Repository::setFamilyNumber2I(String number) {
    Log.verbose("set familyNumber_2:%s\n", number.c_str());
    number.toCharArray(configuration.familyNumber_2, STR_LENGHT);
}

void Repository::setFamilyNumber3I(String number) {
    Log.verbose("set familyNumber_3:%s\n", number.c_str());
    number.toCharArray(configuration.familyNumber_3, STR_LENGHT);
}

void Repository::setPasswordI(String password) {
    Log.verbose("set password:%s\n", password.c_str());
    password.toCharArray(configuration.password, STR_LENGHT);
}

boolean Repository::getSmsUserNotificationI() const {
    Log.verbose("get SmsUserNotificationI:%T\n", configuration.smsUserNotification);
    return configuration.smsUserNotification;
}

void Repository::setSmsUserNotificationI(boolean smsUserNotification) {
    Log.verbose("set SmsUserNotificationI:%T\n", smsUserNotification);
    configuration.smsUserNotification = smsUserNotification;
}

String Repository::getICCIDI() const {
    Log.verbose("get ICCID:%s\n", configuration.iccid);
    return String(configuration.iccid) + "\n";
}

void Repository::setICCIDI(String iccid) {
    Log.verbose("set ICCID:%s\n", iccid.c_str());
    Serial.println(iccid.length());

    iccid.toCharArray(configuration.iccid, STR_LENGHT);
}

void Repository::setCalendarWorkDayI(int day) {
    configuration.calendarWorkDay = day;
}

int Repository::getCalendarWorkDayI() {
    return configuration.calendarWorkDay;
}

void Repository::setCalendarStartTimeI(int time) {
    configuration.calendarStartTime = time;
}

int Repository::getCalendarStartTimeI() {
    return configuration.calendarStartTime;
}

void Repository::setCalendarEndTimeI(int time) {
    configuration.calendarEndTime = time;

}

int Repository::getCalendarEndTimeI() {
    return configuration.calendarEndTime;
}


void Repository::setCalendarActivateI(bool activate) {
    configuration.calendarActivate = activate;
}

bool Repository::getCalendarActivateI() {
    return configuration.calendarActivate;
}

