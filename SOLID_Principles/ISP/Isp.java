package SOLID_Principles.ISP;

// This is the bloated Interface where the some payments like giftCards not allow refund of gifts...
// interface PaymentMethod{
//     void pay();
//     void refund();
//     void setAutoPay();
// }

// Now, using ISP
interface Payable{
    void pay(double amount);
}
interface Refundable{
    void refund(double amount);
}
interface AutoPay{
    void setAutoPay(double amount);
}

class PhonePay implements Payable, Refundable, AutoPay{
    @Override
    public void pay(double amount){
        System.out.println("By PhonePay");
        System.out.println("Payment of Rupees: "+amount+" Done Successfully\n");
    }
    @Override
    public void refund(double amount){
        System.out.println("By PhonePay");
        System.out.println("Refund of Rupees: "+amount+" Initiated... Reach out by 2-working days\n");
    }
    @Override
    public void setAutoPay(double amount){
        System.out.println("By PhonePay");
        System.out.println("AutoPay of Rupees: "+amount+" setted Successfully\n");
    }
}

class GiftCard implements Payable{
    @Override
    public void pay(double amount){
        System.out.println("By GiftCard");
        System.out.println("Payment of Rupees: "+amount+" Done Successfully\n");
    }
}
public class Isp {
    public static void checkout(Payable method,double amount){
        method.pay(amount);
    }
    public static void processRefund(Refundable method,double amount){
        method.refund(amount);
    }
    public static void processAutoPay(AutoPay method,double amount){
        method.setAutoPay(amount);
    }
    public static void main(String[] args){
        PhonePay phonePay=new PhonePay();
        GiftCard giftCard=new GiftCard();

        checkout(phonePay,5000);
        checkout(giftCard,5000);

        processRefund(phonePay,5000);
        processAutoPay(phonePay,5000);
    }
}
