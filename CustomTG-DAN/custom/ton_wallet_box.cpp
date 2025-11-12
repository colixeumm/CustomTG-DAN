#include "custom/ton_wallet_box.h"
#include "ui/widgets/buttons.h"
#include "ui/widgets/input_fields.h"

TonWalletBox::TonWalletBox(QWidget *parent) : BoxContent(parent) {
    auto layout = new QVBoxLayout(this);

    addressInput = new Ui::InputField(this, "Адрес TON (EQ...)", "Введите адрес");
    amountInput = new Ui::InputField(this, "Сумма TON", "0.0");

    auto sendBtn = new Ui::RoundButton(this, "Отправить TON");
    sendBtn->setClickedCallback([=] {
        sendTON(addressInput->getText(), amountInput->getText().toFloat());
    });

    layout->addWidget(addressInput);
    layout->addWidget(amountInput);
    layout->addWidget(sendBtn);
}

void TonWalletBox::sendTON(const QString &address, float amount) {
    // Заглушка: в реале — TON SDK
    showBox(Ui::MakeInformBox("Отправлено " + QString::number(amount) + " TON на " + address));
}