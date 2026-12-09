// SPDX-License-Identifier: BSD-3-Clause
// SPDX-FileCopyrightText: The Monero Project

#ifndef VEYWALLET_WHONIX_H
#define VEYWALLET_WHONIX_H

#include <QString>

struct WhonixOS {
    static bool detect();
    static QString version();
};


#endif //VEYWALLET_WHONIX_H
