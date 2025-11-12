#include "custom/privacy_enhancer.h"
#include "core/application.h"
#include "mtproto/mtproto_message.h"

void PrivacyEnhancer::blockSponsored(not_null<HistoryMessage*> message) {
    if (message->from()->isUser() && message->from()->asUser()->id == 777000) {
        message->setHidden(true); // Блок рекламы в каналах
    }
}

void PrivacyEnhancer::enforceE2E() {
    auto &settings = App::settings();
    settings.setValue("secret_chat_enabled", true);
    settings.save();
}