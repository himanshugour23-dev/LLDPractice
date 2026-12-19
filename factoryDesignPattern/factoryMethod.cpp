#include<bits/stdc++.h>
using namespace std ;

// Abstract Factory Also has This Kind of code with more extra classes and more complex logic to create the objects of different types of classes based on the input parameters and conditions .
class Burger{
    public : 
        virtual void prepare() = 0 ;
};

class basicBurger : public Burger{
    public : 
        void prepare() override{
            cout << "Preparing Basic Burger" << endl;
        }
};

class standerdBurger : public Burger{
    public : 
        void prepare() override{
            cout << "Preparing Standerd Burger" << endl;
        }
};

class premiumBurger : public Burger{
    public : 
        void prepare() override{
            cout << "Preparing Premium Burger" << endl;
        }
};


class basicWheatBurger : public basicBurger{
    public : 
        void prepare() override{
            cout << "Preparing Basic Wheat Burger" << endl;
        }
};

class standerdWheatBurger : public standerdBurger{
    public : 
        void prepare() override{
            cout << "Preparing Standerd Wheat Burger" << endl;
        }
};


class premiumWheatBurger : public premiumBurger{
    public : 
        void prepare() override{
            cout << "Preparing Premium Wheat Burger" << endl;
        }
};


class BurgerFactory{
    public : 
    //Object Creation Logic is abstracted in the Abstract Factory Class and the Concrete Factory Classes will implement the Object Creation Logic based on the input parameters and conditions.
        virtual Burger* creatingBrger(string &type) = 0 ;
};

class KingBurgerFactory : public BurgerFactory{
    public : 
        Burger* creatingBrger(string &type) override {
            if(type == "basic"){
                return new basicBurger() ; 
            }
            else if(type == "standerd"){
                return new standerdBurger() ; 
            }
            else if(type == "premium"){
                return new premiumBurger() ; 
            }
            else {
                cout << "Invalid burger type" << endl;
                return nullptr ; 
            }
        }
};

class SinghBurgerFactory : public BurgerFactory{
    public : 
        Burger* creatingBrger(string &type) override {
            if(type == "basic"){
                return new basicWheatBurger() ; 
            }
            else if(type == "standerd"){
                return new standerdWheatBurger() ; 
            }
            else if(type == "premium"){
                return new premiumWheatBurger() ; 
            }
            else {
                cout << "Invalid burger type" << endl;
                return nullptr ; 
            }
        }
};

int main() {
    BurgerFactory* kingBurger = new KingBurgerFactory() ;
    BurgerFactory* singhBurger = new SinghBurgerFactory() ;
    string type1 = "basic" ;
    string type2 = "standerd" ;
    string type3 = "premium" ;
    Burger* kingBurger1 = kingBurger->creatingBrger(type1);
    Burger* kingBurger2 = kingBurger->creatingBrger(type2);
    Burger* kingBurger3 = kingBurger->creatingBrger(type3);

    Burger* singhBurger1 = singhBurger->creatingBrger(type1);
    Burger* singhBurger2 = singhBurger->creatingBrger(type2);
    Burger* singhBurger3 = singhBurger->creatingBrger(type3);

    kingBurger1->prepare() ; 
}