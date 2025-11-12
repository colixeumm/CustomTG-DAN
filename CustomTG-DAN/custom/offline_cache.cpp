#include "custom/offline_cache.h"
#include <QDir>
#include <QJsonDocument>
#include <QStandardPaths>

QString OfflineCache::cachePath() {
    QString path = QStandardPaths::writableLocation(QStandardPaths::AppDataLocation) + "/offline_cache/";
    QDir().mkpath(path);
    return path;
}

void OfflineCache::saveMessage(const QString &peer, const QString &text) {
    QFile file(cachePath() + peer + ".json");
    if (file.open(QIODevice::Append)) {
        QJsonObject obj{{"text", text}, {"time", QDateTime::currentMSecsSinceEpoch()}};
        file.write(QJsonDocument(obj).toJson(QJsonDocument::Compact) + "\n");
        file.close();
    }
}