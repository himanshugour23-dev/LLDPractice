#include <bits/stdc++.h>
#include <mutex>
#include<thread>
using namespace std ;

class Singleton{
    private:
     // Private Constructor to prevent instantiation from outside the class 
     static Singleton* instance ;
     static mutex mtx ; // Mutex to ensure thread safety

        Singleton(){
            cout << "Object Created" << endl;
        } ;

        public:
        //Critical Section to ensure that only one thread can access this function at a time
        static Singleton* getInstance(){
                if(instance == nullptr){ // Double-checked locking
                    instance = new Singleton() ;
                }
            return instance ;
        }
};

//Initialise the Static member variable to nullptr
Singleton* Singleton::instance = new Singleton() ;

//Define the static mutex (required, otherwise linker error)

int main(){
    //  :: used to access the static member function of the class without creating an object of the class.
    Singleton* obj1 = Singleton::getInstance() ;
    Singleton* obj2 = Singleton::getInstance() ;
    cout<<obj1<<" "<<obj2<<endl ;
}