// SPDX-License-Identifier: BSD-3-Clause
// SPDX-FileCopyrightText: The Monero Project

#ifndef VEYWALLET_NETWORKMANAGER_H
#define VEYWALLET_NETWORKMANAGER_H

#include <QNetworkAccessManager>

QNetworkAccessManager* getNetworkSocks5();
QNetworkAccessManager* getNetworkClearnet();

QNetworkAccessManager* getNetwork(const QString &address = "");

#endif //VEYWALLET_NETWORKMANAGER_H
