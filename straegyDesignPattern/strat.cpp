#include<bits/stdc++.h>
using namespace std ;

// Strategy Classes for FlyableRobot, TalkableRobot and walkableRobot
class FlyableRobot {
    public :
    virtual void fly()= 0 ; 
};

class TalkableRobot {
    public :
    virtual void talking() = 0 ; 
} ; 

class walkableRobot {
    public :
    virtual void walking() = 0  ;  
} ; 


//Concrete Strategy Classes for FlyableRobot, TalkableRobot and walkableRobot
class wingFlyingRobot : public FlyableRobot{
    public:
    void fly() override{
        cout<<"This robot Fly By it's Wings " ; 
    }
}; 

class EnglishTalkingRobot : public TalkableRobot{
    public :
    void talking() override{
        cout<<"This robot can talk in English " ; 
    }
};


class UniversalLangugeTalkingRobot : public TalkableRobot{
    public :
    void talking() override{
        cout<<"This robot can talk in multiple languages " ; 
    }
};


class legWalkingRobot : public walkableRobot{
public :
    void walking() override{
        cout<<"This robot can walk by it's legs " ; 
    }
};

class eightLegWalkingRobot : public walkableRobot{

    public :
    void walking() override{
        cout<<"This robot can walk by it's 8 legs " ; 
    }
};


//COntext Class which is Dumb and only Use Strategy Classes to perform the operations and can change the strategy classes at runtime as per the requirement of the client code.
class Robot{
    private:
    //Dependency Injection of Strategy Classes in the Context Class to make it more flexible and scalable.
        FlyableRobot* flyBehaviour;
        TalkableRobot* talkBehaviour;
        walkableRobot* walkBehaviour;

    public:
        Robot(FlyableRobot* fly, TalkableRobot* talk, walkableRobot* walk){
            this->flyBehaviour = fly;
            this->talkBehaviour = talk;
            this->walkBehaviour = walk;
        }

        void performFly(){
            flyBehaviour->fly();
        }

        void performTalk(){
            talkBehaviour->talking();
        }

        void performWalk(){
            walkBehaviour->walking();
        }

        void setFlyBehaviour(FlyableRobot* fly){
            flyBehaviour = fly;
        }

        void setTalkBehaviour(TalkableRobot* talk){
            talkBehaviour = talk;
        }

        void setWalkBehaviour(walkableRobot* walk){
            walkBehaviour = walk;
        }
};



// Client Code

int main(){

    FlyableRobot* fly = new wingFlyingRobot();
    TalkableRobot* talk = new EnglishTalkingRobot();
    walkableRobot* walk = new legWalkingRobot();

    Robot robot(fly, talk, walk);

    robot.performFly();
    robot.performTalk();
    robot.performWalk();

    cout<<"\nChanging Robot Behaviour...\n"<<endl;

    robot.setTalkBehaviour(new UniversalLangugeTalkingRobot());
    robot.setWalkBehaviour(new eightLegWalkingRobot());

    robot.performFly();
    robot.performTalk();
    robot.performWalk();

};