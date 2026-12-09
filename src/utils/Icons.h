// SPDX-License-Identifier: BSD-3-Clause
// SPDX-FileCopyrightText: The Monero Project

#ifndef VEYWALLET_ICONS_H
#define VEYWALLET_ICONS_H

#include <QIcon>
#include <QHash>
#include <QString>

class Icons {
public:
    QIcon icon(const QString& name);

    static Icons* instance();

private:
    Icons();

    static Icons* m_instance;

    QHash<QString, QIcon> m_iconCache;

    Q_DISABLE_COPY(Icons)
};

inline Icons* icons()
{
    return Icons::instance();
}

#endif //VEYWALLET_ICONS_H
