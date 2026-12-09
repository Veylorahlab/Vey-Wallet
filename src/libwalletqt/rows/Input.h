// SPDX-License-Identifier: BSD-3-Clause
// SPDX-FileCopyrightText: The Monero Project

#ifndef VEYWALLET_INPUT_H
#define VEYWALLET_INPUT_H

struct Input
{
    QString pubKey;
    quint64 amount;

    explicit Input(uint64_t amount, QString pubkey)
        : pubKey(std::move(pubkey))
        , amount(amount) {}
};

#endif //VEYWALLET_INPUT_H
