#pragma once
#include <QString>

class OfflineCache {
public:
    static QString cachePath();
    static void saveMessage(const QString &peer, const QString &text);
};