#pragma once
#include <string>
using namespace std;

class PaymentStratergy {
public:
    virtual void pay(int amount) = 0;
    virtual string name() = 0;
    virtual ~PaymentStratergy() = default;
};

class CashPayment : public PaymentStratergy {
public:
    void pay(int amount) override {}
    string name() override { return "Cash"; }
};

class CardPayment : public PaymentStratergy {
public:
    void pay(int amount) override {}
    string name() override { return "Card"; }
};
