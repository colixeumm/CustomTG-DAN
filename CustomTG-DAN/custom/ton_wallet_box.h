#pragma once
#include "boxes/abstract_box.h"

class Ui::InputField;

class TonWalletBox : public BoxContent {
    Q_OBJECT
public:
    explicit TonWalletBox(QWidget *parent = nullptr);

private:
    void sendTON(const QString &address, float amount);
    Ui::InputField *addressInput;
    Ui::InputField *amountInput;
};