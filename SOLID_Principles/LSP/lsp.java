package SOLID_Principles.LSP;

interface PaymentMethod{
    public void pay();
}

class CreditCard implements PaymentMethod{
    public CreditCard(){
        System.out.println("Paying through Credit Card");
    }
    @Override
    public void pay(){
        System.out.println("Payment Successful");
    }
}

class GiftCard implements PaymentMethod{
    public GiftCard(){
        System.out.println("Paying through Gift Card");
    }
    @Override
    public void pay(){
        System.out.println("Payment Successful");
    }
}

public class lsp {
    public static void main(String[] args){
        PaymentMethod payment=new CreditCard();
        payment.pay();
    }
}
