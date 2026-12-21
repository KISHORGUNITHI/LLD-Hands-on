#include<iostream>
using namespace std;

class stripePayment{
public:
    static void pay(){
        cout<<"Processing Payment through Stripe Gateway"<<endl;
    }
};

class stripeInvoice{
public:
    static void generate(){
        cout<<"Generating Invoice of Stripe Payment"<<endl;
    }
};

class paypalPayment{
public:
    static void pay(){
        cout<<"Processing Payment through Paypal Gateway"<<endl;
    }
};

class paypalInvoice{
public:
    static void generate(){
        cout<<"Generating Invoice of Paypal Payment"<<endl;
    }
};

class CheckoutService{
    private: 
        string provider;
    public:
        CheckoutService(string provider){
            this->provider=provider;
        }

        void checkOut(){
            if(provider=="stripe"){
                stripePayment::pay();
                stripeInvoice::generate();
            }
            else if(provider=="paypal"){
                paypalPayment::pay();
                paypalInvoice::generate();
            }
        }
};

int main(){
    CheckoutService c1("stripe");
    c1.checkOut();
}