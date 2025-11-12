#pragma once
#include <QString>

class QNetworkAccessManager;

class GrokAssistant {
public:
    GrokAssistant();
    QString suggestReply(const QString &context);

private:
    QNetworkAccessManager *manager;
};