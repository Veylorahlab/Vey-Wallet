// SPDX-License-Identifier: BSD-3-Clause
// SPDX-FileCopyrightText: The Monero Project

#ifndef VEYWALLET_WALLETUNLOCKWIDGET_H
#define VEYWALLET_WALLETUNLOCKWIDGET_H

#include <QWidget>

class Wallet;

namespace Ui {
    class WalletUnlockWidget;
}

class WalletUnlockWidget : public QWidget
{
Q_OBJECT

public:
    explicit WalletUnlockWidget(QWidget *parent, Wallet *wallet = nullptr);
    ~WalletUnlockWidget();

    void setWalletName(const QString &walletName);
    void reset();
    void incorrectPassword();

signals:
    void unlockWallet(const QString &password);
    void closeWallet();

private slots:
    void tryUnlock();

protected:
    void keyPressEvent(QKeyEvent* e) override;

private:
    QScopedPointer<Ui::WalletUnlockWidget> ui;
    Wallet *m_wallet;
};

#endif //VEYWALLET_WALLETUNLOCKWIDGET_H
