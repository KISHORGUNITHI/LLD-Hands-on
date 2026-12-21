// package Structural_Patterns.Adapter;

interface PaymentProcessor{
    void pay(int amount);
}

class RazorPayAPI{
    public void makePayment(int amount){
        System.out.println("Payment using RazorPay:"+amount);
    }
}

class Adapter implements PaymentProcessor{
    private RazorPayAPI razorpay=new RazorPayAPI();   

        @Override 
    public void pay(int amount){
        razorpay.makePayment(amount);
    }
}
public class AdapterDemo{
    public static void main(String[] args){
        Adapter ob1=new Adapter();
        ob1.pay(1000);
    }
}