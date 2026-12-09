// SPDX-License-Identifier: BSD-3-Clause
// SPDX-FileCopyrightText: The Monero Project

#ifndef VEYWALLET_CALCWINDOW_H
#define VEYWALLET_CALCWINDOW_H

#include <QMainWindow>

namespace Ui {
    class CalcWindow;
}

class CalcWindow : public QMainWindow
{
Q_OBJECT

public:
    explicit CalcWindow(QWidget *parent = nullptr);
    ~CalcWindow() override;

private:
    QScopedPointer<Ui::CalcWindow> ui;
};

#endif // VEYWALLET_CALCWINDOW_H

