package SOLID_Principles.OCP;

interface TaxCalculator{
    double amountAfterTax(double amount);
}

class IndianTaxCalculator implements TaxCalculator{
    public double amountAfterTax(double amount){
        System.out.println("Indian goods: Applying - 18% TAX");
        return amount+amount*0.18;
    }
}

class AmericanTaxCalculator implements TaxCalculator{
    public double amountAfterTax(double amount){
        System.out.println("American goods: Applying - 5% VAT");
        return amount+amount*0.05;
    }
}

class InvoiceService{
    private TaxCalculator tax;

    public InvoiceService(TaxCalculator tax){
        this.tax=tax;
    }
    public void generateinvoice(){
        System.out.println("Total Amount: "+tax.amountAfterTax(1000));
    }
}

class Invoice{
    public static void main(String[] args){
        InvoiceService invoice=new InvoiceService(new IndianTaxCalculator());
        invoice.generateinvoice();
    }
}