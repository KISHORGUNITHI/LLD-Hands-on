#include <iostream>
using namespace std;

class OrderService {
public:
    void placeOrder() {
        cout << "Order placed successfully\n";
    }
};

class PaymentService {
public:
    void pay() {
        cout << "Payment successful\n";
    }
};

class NotificationService {
public:
    void sendNotification() {
        cout << "Your order will be delivered tomorrow.\n";
    }
};

class Order {
private:
    OrderService orderService;
    PaymentService paymentService;
    NotificationService notificationService;

public:
    Order(OrderService os,
          PaymentService ps,
          NotificationService ns)
        : orderService(os),
          paymentService(ps),
          notificationService(ns) {}

    void processOrder() {
        orderService.placeOrder();
        paymentService.pay();
        notificationService.sendNotification();
    }
};

int main() {
    OrderService os;
    PaymentService ps;
    NotificationService ns;

    Order order(os, ps, ns);
    order.processOrder();

    return 0;
}