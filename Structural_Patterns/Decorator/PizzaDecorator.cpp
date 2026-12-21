#include<iostream>
using namespace std;

class Pizza{
public:
    virtual string getDesc()=0;
    virtual int getCost()=0;

    virtual ~Pizza(){}
};

class Margherita:public Pizza{
public:
    string getDesc() override{
        return "Margherita";
    }
    int getCost() override{
        return 100;
    }
};

class ToppingDecorator:public Pizza{
protected:
    Pizza* pizza;
public:
    ToppingDecorator(Pizza* pizza){
        this->pizza=pizza;
    }
};

class Cheese:public ToppingDecorator{
public:
    Cheese(Pizza* pizza):ToppingDecorator(pizza){}
    string getDesc() override{
        return pizza->getDesc()+"+cheese";
    }
    int getCost() override{
        return pizza->getCost()+20;
    }
};

int main(){
    Pizza* pizza=new Margherita();
    Pizza* cheesyPizza=new Cheese(pizza);

    cout<<cheesyPizza->getDesc()<<endl;
    cout<<cheesyPizza->getCost()<<endl;
}