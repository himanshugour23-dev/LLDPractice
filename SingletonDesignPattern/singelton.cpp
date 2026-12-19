#include<bits/stdc++.h>
using namespace std ;

class Singleton{
    private:
     // Private Constructor to prevent instantiation from outside the class 
     static Singleton* instance ;

        Singleton(){
            cout << "Object Created" << endl;
        } ;

        public:
        static Singleton* getInstance(){
            if(instance == nullptr){
                instance = new Singleton() ;
            }
            return instance ;
        }
};

//Initialise the Static member variable to nullptr
Singleton* Singleton::instance = nullptr ;

int main(){
    //  :: used to access the static member function of the class without creating an object of the class.
    Singleton* obj1 = Singleton::getInstance() ;
    Singleton* obj2 = Singleton::getInstance() ;
    cout<<obj1<<" "<<obj2<<endl ;
}