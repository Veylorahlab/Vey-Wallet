// SPDX-License-Identifier: BSD-3-Clause
// SPDX-FileCopyrightText: The Monero Project

#ifndef VEYWALLET_PENDINGTRANSACTIONINFO_H
#define VEYWALLET_PENDINGTRANSACTIONINFO_H

#include "ConstructionInfo.h"

#include <QString>

namespace Veylorah {
    class PendingTransactionInfo;
}

struct PendingTransactionInfo : ConstructionInfo
{
    quint64 fee;
    quint64 dust;
    bool dustAddedToFee;
    QString txKey;

    explicit PendingTransactionInfo(const Veylorah::PendingTransactionInfo *pimpl);
};

#endif //VEYWALLET_PENDINGTRANSACTIONINFO_H
