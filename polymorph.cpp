#include <iostream>
using namespace std ;
class Sum{
    public: 

    // Static Polymorphism (Compile Time Polymorphism) - Function Overloading
        int sum(int a, int b){
            return a + b;
        }
        int sum(double a, double b){
            return a + b;
        }

        int sum(int a, int b, int c){
            return a + b + c;
        }

        // Function Overriding Ends 

    };

class complex{
    public:
    int real ; 
    int img ; 
    complex(){
        real = img = -1 ; 
    }

    complex operator+(const complex &b){
        // this points at A  as A + B  so B is passed as parameter to method of A
        complex temp ; 
        temp.real = this->real+b.real ; 
        temp.img = this->img+b.img ;
        return temp ;
    }

    complex(int r,int i){
        real = r ; 
        img = i ;         
    }

    void print(){
        cout << real <<"+"<<"i"<< img << endl ;
    }
};



int main(){
    complex c1(10,20) ;
    c1.print() ; 
    complex c2(30,40) ;
    c2.print() ;
    complex c3 = c1 + c2 ;
    c3.print() ;
}