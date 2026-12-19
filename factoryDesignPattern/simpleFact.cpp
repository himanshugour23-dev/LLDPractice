#include<bits/stdc++.h>
using namespace std ;

class Burger{
    public : 
        virtual void prepare() = 0 ; 
};

class BasicBurger : public Burger{
    public : 
        void prepare() override {
            cout << "Preparing Basic Burger" << endl;
        }
};

class CheeseBurger : public Burger{
    public : 
        void prepare() override {
            cout << "Preparing Cheese Burger" << endl;
        }
};

class PremiumBurger : public Burger{
    public : 
        void prepare() override {
            cout << "Preparing Premium Burger" << endl;
        }
};

class BurgerFactory{
    public : 
            Burger* createBurger(string type){
                if(type == "basic"){
                    return new BasicBurger() ; 
                }
                else if(type == "cheese"){
                    return new CheeseBurger() ; 
                }
                else if(type == "premium"){
                    return new PremiumBurger() ; 
                }
                else {
                    cout << "Invalid burger type" << endl;
                    return nullptr ; 
                }
            }
} ; 


int main() {
    BurgerFactory* mcDonalds = new BurgerFactory() ;
    Burger* burgerForMom = mcDonalds->createBurger("basic") ;

    cout << "Mom's Burger: " ;
    burgerForMom->prepare() ;
}