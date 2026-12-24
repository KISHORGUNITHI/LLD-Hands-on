package SOLID_Principles.LSP;

interface PaymentMethod{
    public void pay();
}

class CreditCard implements PaymentMethod{
    @Override
    public void pay(){
        System.out.println("Paying through Credit Card");
        System.out.println("Payment Successful");
    }
}

class GiftCard implements PaymentMethod{
    @Override
    public void pay(){
        System.out.println("Paying through Gift Card");
        System.out.println("Payment Successful");
    }
}

public class lsp {
    public static void main(String[] args){
        PaymentMethod payment=new CreditCard();
        payment.pay();
    }
}
