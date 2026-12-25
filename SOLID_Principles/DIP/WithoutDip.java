package SOLID_Principles.DIP;

class RazorPayGateway{
    void processPayment(double amount){
        System.out.println("Charged Rupees "+amount+" via RazorPay");
    }
}

class OrderService {
    RazorPayGateway payGateway=new RazorPayGateway();
    void processOrder(double amount){
        System.out.println("Validating Order!!!");
        payGateway.processPayment(amount);    // It depending on the low-level module RazorPayGateway(Tight Coupling)
        System.out.println("Order Confirmed!!!");
    }
}

public class WithoutDip{
    public static void main(String[] args) {
        OrderService newOrder=new OrderService();
        newOrder.processOrder(1200);
    }
}

// Why this hurts in production:
// • If you want to switch to Stripe or add UPI later, you have to open and rewrite OrderService.
// • You cannot unit-test OrderService without triggering real Razorpay code.

