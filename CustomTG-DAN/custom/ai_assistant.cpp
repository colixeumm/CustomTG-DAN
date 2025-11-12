#include "custom/ai_assistant.h"
#include <QNetworkAccessManager>
#include <QNetworkReply>
#include <QJsonDocument>
#include <QJsonObject>
#include <QJsonArray>
#include <QEventLoop>

GrokAssistant::GrokAssistant() : manager(new QNetworkAccessManager()) {}

QString GrokAssistant::suggestReply(const QString &context) {
    QNetworkRequest request(QUrl("https://api.x.ai/v1/chat/completions"));
    request.setHeader(QNetworkRequest::ContentTypeHeader, "application/json");

    QJsonObject json;
    json["model"] = "grok-beta";
    json["messages"] = QJsonArray({
        QJsonObject{{"role", "user"}, {"content", "Предложи умный ответ на: " + context}}
    });

    QEventLoop loop;
    auto *reply = manager->post(request, QJsonDocument(json).toJson());
    QObject::connect(reply, &QNetworkReply::finished, &loop, &QEventLoop::quit);
    loop.exec();

    if (reply->error() != QNetworkReply::NoError) {
        reply->deleteLater();
        return "AI: Ошибка сети.";
    }

    auto doc = QJsonDocument::fromJson(reply->readAll());
    reply->deleteLater();

    auto choices = doc.object()["choices"].toArray();
    if (choices.isEmpty()) return "AI: Нет ответа.";

    return "AI: " + choices[0].toObject()["message"].toObject()["content"].toString().trimmed();
}