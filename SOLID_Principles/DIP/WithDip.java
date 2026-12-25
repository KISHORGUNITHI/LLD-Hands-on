package SOLID_Principles.DIP;

// Introduce a PaymentGateway abstraction. 
// OrderService only knows about the interface, and the concrete gateway is injected from outside (Dependency Injection)

interface PaymentGateway{
    void processPayment(double amount);
}

class RazorPayGateway implements PaymentGateway{
    @Override
    public void processPayment(double amount){
        System.out.println("Charged Rupees "+amount+" via RazorPay");
    }
}

class StripeGateway implements PaymentGateway{
    @Override
    public void processPayment(double amount){
        System.out.println("Charged Rupees "+amount+" via Stripe");
    }
}

class OrderService{
    private PaymentGateway payGateway;
    public OrderService(PaymentGateway payGateway){
        this.payGateway=payGateway;
    }
    void processOrder(double amount){
        System.out.println("Validating Order!!!");
        payGateway.processPayment(amount);    // It depending on the PaymentGateway(Abstraction)
        System.out.println("Order Confirmed!!!\n\n\n");
    }
}
public class WithDip {
    public static void main(String[] args){
        OrderService indianOrder=new OrderService(new RazorPayGateway());
        indianOrder.processOrder(1200);
        
        OrderService globalOrder=new OrderService(new StripeGateway());
        globalOrder.processOrder(1500);
    }
}

