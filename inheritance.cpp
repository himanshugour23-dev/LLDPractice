#include<bits/stdc++.h> 
using namespace std ;

class vehical{
    public: 
    int noOfWheels ;
    int noOfSeats ;
    string vehicalName ; 
    private: 
    bool isSafeForSexualActivity ;
    bool isHelmetRequired ; 
    protected:
    string vehicalPassword ;
    //Parameterized Constructor
    public: 
    vehical(int noOfWheels , int noOfSeats , string vehicalName,bool isSafeForSexualActivity,bool isHelmetRequired){
        this->noOfWheels = noOfWheels ; 
        this->noOfSeats = noOfSeats ; 
        this->vehicalName = vehicalName ; 
        this->isSafeForSexualActivity = isSafeForSexualActivity ;
        this->isHelmetRequired = isHelmetRequired ;
    }

    void start(){
        cout<<this->vehicalName<<" is starting"<<endl ;
    }
    
    void getIsSafeForSexualActivity(){
        if(this->isSafeForSexualActivity){
            cout<<"This vehical is safe for sexual activity"<<endl ;
        }else{
            cout<<"This vehical is not safe for sexual activity"<<endl ;
        }
    }

    void helmetRequired(){
        if(this->isHelmetRequired){
            cout<<"Helmet is required for this vehical"<<endl ;
        }else{
            cout<<"Helmet is not required for this vehical"<<endl ;
        }
    }

    ~vehical(){
        cout<<this->vehicalName<<"vehical  is destroyed"<<endl ;
    }

};

class car : public vehical{
    public: 
    bool isAutomatic ;                           
    //Parameterized Constructor

    car(int noOfWheels , int noOfSeats , string vehicalName , bool isAutomatic , 
        bool isSafeForSexualActivity, string vehicalPassword,bool isHelmetRequired = false) 
    : vehical(noOfWheels , noOfSeats , vehicalName,isSafeForSexualActivity, isHelmetRequired){
        this->isAutomatic = isAutomatic ; 
        this->vehicalPassword = vehicalPassword ;
    }
    void getVehicalPassword(){
        cout<<"Vehical Password  is : "<<this->vehicalPassword<<endl ;
    }
     // we cannot access private members of base class in derived class
    //If wanted to inherit and access private members of base class in derived class then we can use protected access specifier instead of private access specifier in base class
    void setVehicalPassword(string vehicalPassword){
        this->vehicalPassword = vehicalPassword ;
    }

    ~car(){
        cout<<this->vehicalName<<"car is destroyed"<<endl ;
    }
   
};

class Motorcycle : public vehical{
    public:
    string brandName ; 
    int brandId ; 
    bool isLimitedEdition ;
    Motorcycle(int noOfWheels , int noOfSeats , string vehicalName , string brandName , int brandId , bool isLimitedEdition,bool isSafeForSexualActivity,bool isHelmetRequired = true) : vehical(noOfWheels , noOfSeats , vehicalName,isSafeForSexualActivity, isHelmetRequired){
        this->brandName = brandName ;
        this->brandId = brandId ;
        this->isLimitedEdition = isLimitedEdition ;
    }

    ~Motorcycle(){
        cout<<this->vehicalName<<"bike is destroyed"<<endl ;
    }

};

int main(){
    car* audi = new car(4,4,"Audi",true,true,"1234") ;
    audi->start() ;
    audi->getVehicalPassword() ;
    audi->helmetRequired() ;
    audi->getIsSafeForSexualActivity() ;
    Motorcycle r15(2,2,"R15","Yamaha",1,true,false) ;
    r15.getIsSafeForSexualActivity() ;
    Motorcycle* honda = new Motorcycle(2,2,"Honda","Honda",1,true,false) ; 
    delete honda ;
    delete audi ;
    return 0 ;
}


