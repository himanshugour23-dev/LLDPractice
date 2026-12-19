#include<iostream>
using namespace std ;

class Shape{
    public : 
        virtual void draw(){
            cout << "Drawing Shape" << endl ;
        }
};

class Circle : public Shape{
    public :
        void draw(){
            cout << "Drawing Circle" << endl ;
        }
};

class Rectangle : public Shape{
    public :
        void draw(){
            cout << "Drawing Rectangle" << endl ;
        }
};

// Design Choice of handelling  Everything from Base class pointer

void shapeDraw(Shape *s){
      s->draw() ; 
}

int main(){
    Circle c ;
    Rectangle r ;

    Shape *s1 = &c ; // upcasting    up means Base class pointer is pointing to derived class object
    Shape *s2 = &r ; // upcasting
    shapeDraw(&c) ;  //Work But Still Shows Genric Shape Drawing not for Circle 
    shapeDraw(&r) ;  //Work But Still Shows Genric Shape Drawing not for Rectangle

    return 0 ; 
}