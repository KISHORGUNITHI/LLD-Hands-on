// #include<iostream>
// using namespace std;

// class Payment{
//     public:
//         virtual void pay()=0;
//         virtual ~Payment(){}
// };
// class Invoive{
//     public:
//         virtual void generate()=0;
//         virtual ~Invoice(){}
// };

// class StripePayment{
//     public:
//         void pay() override{
//             cout<<"Payment successfull with Stripe\n";
//         }
// };
// class Stripe Invoice{
//     public:
//         void invoice() override{
//             cout<<"Invoice for you Stripe Payment\n";
//         };
// };

// class CheckoutService{
//     CheckoutFactory* factory;
//     public:
//         CheckoutService(CheckoutFactory* factory){
//             this->factory=factory;
//         }

//         void checkOut(){
//             Payment* payment=factory->createPayment();
//             Invoice* invoice=factory->createInvoice();

//             payment->pay();
//             invoice->generate();

//             delete payment;
//             delete invoice;
//         }
// };

// class CheckoutFactory{
//     public:
//         virtual Payment* createPayment()=0;
//         virtual Invoice* createInvoice()=0;

//         virtual ~CheckoutFactory(){}
// };

// class StripeFactory:public CheckoutFactory{
//     public:
//         Payment* createPayment() override{
//             return new StripePayment();
//         }
//         Invoice* createInvoice() override{
//             return new stripeInvoice();
//         }
// };

// int main(){
//     CheckoutFactory* factory=new StripeFactory();
//     CheckoutService service(factory);
//     sevice.checkOut();
// }

#include <iostream>
using namespace std;

// Product 1
class Payment {
public:
    virtual void pay() = 0;
    virtual ~Payment() {}
};

// Product 2
class Invoice {
public:
    virtual void generate() = 0;
    virtual ~Invoice() {}
};


// Concrete Product 1
class StripePayment : public Payment {
public:
    void pay() override {
        cout << "Payment successful with Stripe\n";
    }
};

// Concrete Product 2
class StripeInvoice : public Invoice {
public:
    void generate() override {
        cout << "Invoice for Stripe Payment\n";
    }
};


// Abstract Factory
class CheckoutFactory {
public:
    virtual Payment* createPayment() = 0;
    virtual Invoice* createInvoice() = 0;

    virtual ~CheckoutFactory() {}
};


// Concrete Factory
class StripeFactory : public CheckoutFactory {
public:
    Payment* createPayment() override {
        return new StripePayment();
    }

    Invoice* createInvoice() override {
        return new StripeInvoice();
    }
};


// Client
class CheckoutService {
private:
    CheckoutFactory* factory;

public:
    CheckoutService(CheckoutFactory* factory) {
        this->factory = factory;
    }

    void checkOut() {
        Payment* payment = factory->createPayment();
        Invoice* invoice = factory->createInvoice();

        payment->pay();
        invoice->generate();

        delete payment;
        delete invoice;
    }
};


int main() {

    CheckoutFactory* factory = new StripeFactory();

    CheckoutService service(factory);

    service.checkOut();

    delete factory;

    return 0;
}