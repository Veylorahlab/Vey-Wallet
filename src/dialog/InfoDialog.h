// SPDX-License-Identifier: BSD-3-Clause
// SPDX-FileCopyrightText: The Monero Project

#ifndef VEYWALLET_INFODIALOG_H
#define VEYWALLET_INFODIALOG_H

#include <QDialog>

#include "components.h"

namespace Ui {
    class InfoDialog;
}

class InfoDialog : public WindowModalDialog
{
    Q_OBJECT

public:
    explicit InfoDialog(QWidget *parent, const QString &title, const QString &infoText);
    ~InfoDialog() override;

private:
    QScopedPointer<Ui::InfoDialog> ui;
};


#endif //VEYWALLET_INFODIALOG_H
