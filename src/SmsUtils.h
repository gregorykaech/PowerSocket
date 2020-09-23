//
// Created by jaica on 10.09.2020.
//

#ifndef POWERSOCKET_SMSUTILS_H
#define POWERSOCKET_SMSUTILS_H

#include <MKRNB.h>

class SMSUTILS {
public:
    static void initializeModem();

    static void sendMessage(String message, String remoteNumber);

    static String getRemoteNumber();

    static String readMessage();

    static int smsAvailable();

    static void deleteSms();

    static unsigned long getTime();

private:
    static NB NB_ACCESS;
    static NB_SMS SMS;
    static NBScanner SCANNER;
};

#endif //POWERSOCKET_SMSUTILS_H
