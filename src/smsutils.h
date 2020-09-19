//
// Created by jaica on 10.09.2020.
//

#ifndef POWERSOCKET_SMSUTILS_H
#define POWERSOCKET_SMSUTILS_H

#include <MKRNB.h>

extern NB NB_ACCESS;
extern NB_SMS SMS;
extern NBScanner SCANNER;

void initializeModem();

void sendMessage(String message, String remoteNumber);

String getRemoteNumber();

String readMessage();

#endif //POWERSOCKET_SMSUTILS_H
