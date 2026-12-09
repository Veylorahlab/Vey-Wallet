// SPDX-License-Identifier: BSD-3-Clause
// SPDX-FileCopyrightText: The Monero Project

#ifndef VEYWALLET_TXBACKLOGENTRY_H
#define VEYWALLET_TXBACKLOGENTRY_H

struct TxBacklogEntry {
    quint64 weight;
    quint64 fee;
    quint64 timeInPool;
};

#endif //VEYWALLET_TXBACKLOGENTRY_H
