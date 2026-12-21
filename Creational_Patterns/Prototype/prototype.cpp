#include<bits/stdc++.h>
using namespace std;

class WhatsAppTemplate{
    public:
        virtual WhatsAppTemplate* clone()=0;
        virtual void display()=0;
};

class orderConfirmationTemplate:public WhatsAppTemplate{
    string name,message,language;
    public:
        orderConfirmationTemplate(string name,string message,string language){
            this->name=name;
            this->message=message;
            this->language=language;
        }

        WhatsAppTemplate* clone() override{
            return new orderConfirmationTemplate(*this);
        }

        void display() override{
            cout<<this->name<<endl;
            cout<<this->message<<endl;
            cout<<this->language<<endl;
        }
};

int main(){
    WhatsAppTemplate* orderTemplate=new orderConfirmationTemplate("order_cofirmation","Hello your order get placed","English");

    WhatsAppTemplate* customer1=orderTemplate->clone();
    orderTemplate->display();
    customer1->display();
    cout<<endl<<orderTemplate<<endl;
    cout<<customer1<<endl;
}