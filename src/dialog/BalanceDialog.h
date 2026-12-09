// SPDX-License-Identifier: BSD-3-Clause
// SPDX-FileCopyrightText: The Monero Project

#ifndef VEYWALLET_BALANCEDIALOG_H
#define VEYWALLET_BALANCEDIALOG_H

#include "components.h"
#include "libwalletqt/Wallet.h"

namespace Ui {
    class BalanceDialog;
}

class BalanceDialog : public WindowModalDialog
{
    Q_OBJECT

public:
    explicit BalanceDialog(QWidget *parent, Wallet *wallet);
    ~BalanceDialog() override;

private:
    void updateBalance();

    QScopedPointer<Ui::BalanceDialog> ui;
    Wallet *m_wallet;
};

#endif //VEYWALLET_BALANCEDIALOG_H
