#pragma once
#include "history/history_message.h"

class PrivacyEnhancer {
public:
    static void blockSponsored(not_null<HistoryMessage*> message);
    static void enforceE2E();
};