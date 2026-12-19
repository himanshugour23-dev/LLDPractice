#include<bits/stdc++.h>
using namespace std ;

class Student{
public:
    int id ;
    int age ; 
    string studentName ; 
    int nos ; 
    int noOfGirlFriends ; 
    //Parameterized Constructor
    Student(int id , int age , string studentName , int nos , int noOfGirlFriends){
        this->id = id ; 
        this->age = age ; 
        this->studentName = studentName ; 
        this->nos = nos ; 
        this->noOfGirlFriends = noOfGirlFriends ; 
    }

    // copy constructor
    Student(Student &s){
        this->id = s.id ; 
        this->age = s.age ; 
        this->studentName = s.studentName ; 
        this->nos = s.nos ; 
        this->noOfGirlFriends = s.noOfGirlFriends ; 
    }
    void study(){
        cout<<this->studentName<<" is studying"<<endl ;
    }
    ~Student(){
        cout<<this->studentName<<" is destroyed"<<endl ;
    } 
};

int main(){
    Student s1(1, 20, "Alice", 5, 3);
    Student s2(2, 22, "Bob", 4, 2);
    // s1.study();
    // s2.study();  
    Student s4(s2) ; // Another way to call copy constructor
    Student s3 = s1 ; // copy constructor is called 
    // s3.study();
    // Allocaation in Heap 
    Student *s5 = new Student(3, 21, "Charlie", 6, 4); 
    s5->study();
    delete s5 ; 
}