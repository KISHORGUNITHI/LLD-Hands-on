#include <iostream>
using namespace std;

// Abstraction
class PaymentGateway {
public:
    virtual void pay() = 0;
    virtual ~PaymentGateway() {}
};

// Concrete Implementations
class Razorpay : public PaymentGateway {
public:
    void pay() override {
        cout << "Payment done using Razorpay\n";
    }
};

class Stripe : public PaymentGateway {
public:
    void pay() override {
        cout << "Payment done using Stripe\n";
    }
};

// Order depends only on the abstraction
class Order {
private:
    PaymentGateway* payment;

public:
    Order(PaymentGateway* payment) {
        this->payment = payment;
    }

    void placeOrder() {
        cout << "Order placed successfully\n";
        payment->pay();
    }
};

int main() {
    Razorpay razorpay;
    Order order(&razorpay);
    order.placeOrder();

    cout << "-----------------\n";

    Stripe stripe;
    Order order2(&stripe);
    order2.placeOrder();

    return 0;
}