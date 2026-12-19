#include<bits/stdc++.h>
using namespace std ;

class Student{
public:
    int id ;
    int age ; 
    string studentName ; 
    int nos ; 
private:
    int noOfGirlFriends ; 
    bool isHivPositive ; 
protected: 
    string StudentPassword ; 

public:
    //Parameterized Constructor
    Student(int id , int age , string studentName , int nos , int noOfGirlFriends,bool isHivPositive){
        this->id = id ; 
        this->age = age ; 
        this->studentName = studentName ; 
        this->nos = nos ; 
        this->noOfGirlFriends = noOfGirlFriends ; 
        this->isHivPositive = isHivPositive ; 
    }

    // copy constructor
    Student(Student &s){
        this->id = s.id ; 
        this->age = s.age ; 
        this->studentName = s.studentName ; 
        this->nos = s.nos ; 
        this->noOfGirlFriends = s.noOfGirlFriends ; 
    }

    int getNoOfGirlFriends(){
        return this->noOfGirlFriends ; 
    }

    int setNoOfGirlFriends(int noOfGirlFriends){
        this->noOfGirlFriends = noOfGirlFriends ; 
    }

    bool getIsHivPositive(){
        return this->isHivPositive ; 
    }

    bool setIsHivPositive(bool isHivPositive){
        this->isHivPositive = isHivPositive ; 
    }
    void study(){
        cout<<this->studentName<<" is studying"<<endl ;
    }
    private: 
    void isChattingwithGirlFriend(){
        cout<<this->studentName<<" is chatting with his girlfriend"<<endl ;
    }

    public:
    ~Student(){
        cout<<this->studentName<<" is destroyed"<<endl ;
    } 
};

int main(){
    Student s1(1, 20, "Alice", 5, 3,true);
    Student s2(2, 22, "Bob", 4, 2,false) ; 

}