#include<bits/stdc++.h>
using namespace std ;

class Ichar{
    public :
    virtual void getAbility() = 0 ;
};

class Mario : public Ichar{
    public : 
        void getAbility() override{
            cout << "Simple Mario's Ability" << endl;
        }
};

class IDecorator : public Ichar{
    protected : 
        Ichar* charObj ;
    public : 
        IDecorator(Ichar* c){
            charObj = c ;
        }
};


class SuperMario : public IDecorator{
    public : 
       SuperMario(Ichar* c) : IDecorator(c) {} ;
        void getAbility() override{
            charObj->getAbility() ;
            cout << "Super Mario's Ability" << endl;
       }
};  

class flyMario : public IDecorator{
    public : 
        flyMario(Ichar* c) : IDecorator(c) {} ;
        void getAbility() override{
            charObj->getAbility() ;
            cout << "Fly Mario's Ability" << endl;
        }
};


class flyWithFire : public IDecorator{
    public : 
        flyWithFire(Ichar* c) : IDecorator(c) {} ;
        void getAbility() override{
            charObj->getAbility() ;
            cout << "Fly With Fire Mario's Ability" << endl;
        }
};


int main(){
    Ichar* mario = new Mario() ;
    mario->getAbility() ;
    Ichar* marioFlyFireSuper= new SuperMario(new flyWithFire(new flyMario(mario))) ;
    marioFlyFireSuper->getAbility() ;
}

