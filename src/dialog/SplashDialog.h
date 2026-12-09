// SPDX-License-Identifier: BSD-3-Clause
// SPDX-FileCopyrightText: The Monero Project

#ifndef VEYWALLET_SPLASHDIALOG_H
#define VEYWALLET_SPLASHDIALOG_H

#include <QDialog>

#include "components.h"

namespace Ui {
    class SplashDialog;
}

class SplashDialog : public WindowModalDialog
{
Q_OBJECT

public:
    explicit SplashDialog(QWidget *parent = nullptr);
    ~SplashDialog() override;

    void setMessage(const QString &message);
    void setIcon(const QPixmap &icon);

private:
    QScopedPointer<Ui::SplashDialog> ui;
};

#endif //VEYWALLET_SPLASHDIALOG_H
