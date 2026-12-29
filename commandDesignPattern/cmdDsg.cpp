#include <iostream>
#include <vector>
#include <string>
#include <algorithm>

using namespace std;


class ICommand {
    public: 
        virtual void execute() = 0;
        virtual void undo() = 0;
        virtual ~ICommand() {}  
}; 


class fan{
    public :
       void on(){
            cout<<"Fan is on"<<endl;
        }
        void off(){
            cout<<"Fan is off"<<endl;
        }
};

class tv{
    public :
        void on(){
            cout<<"TV is on"<<endl;
        }
        void off(){
            cout<<"TV is off"<<endl;
        }
};


class fanCommand : public ICommand{
    private:
        fan* f;
    public:
        fanCommand(fan* f){
            this->f=f;
        }
        void execute() override{
            f->on();
        }
        void undo() override{
            f->off();
        }
};


class tvCommand : public ICommand{
    private:
        tv* t;
    public:
        tvCommand(tv* t){
            this->t=t;
        }
        void execute() override{
            t->on();
        }
        void undo() override{
            t->off();
        }
};


class remoteControl{
    private:
        static const int n = 2;
        vector<ICommand*> commands ;
        vector<bool> commandStatus ;// true for executed, false for undone
    public:
        remoteControl(){
            commands.resize(n);
            commandStatus.resize(n,false);
        }

/*------------------------------------------------------------------------------------------------------------------------------------------------------*/
        // Not To overwritte the  as like this snippit it causes memory leak as pointer still points towards the overwritten 
        // fanCommand  got overwritten we lost that addres and got new Adress that address is lost so we cannot recover it 

    /*
        void setCommand(int index , ICommand* command){
            if(index>=0 && index<n && commands[index]!=nullptr){
                delete commands[index];
                commands[index] = command;
                commandStatus[index]=false;
            }
        }
    */ 

/*-------------------------------------------------------------------------------------------------------------------------------------------------------*/
            // Correct way to set command without memory leak
            void setCommand(int index , ICommand* command){
                if(index>=0 && index<n){
                    if(commands[index]!=nullptr){
                        delete commands[index];
                    }
                    commands[index] = command;
                    commandStatus[index]=false;
                }
            }

            
            void pressCommand(int idx){
                if(idx>=0 && idx<n && commands[idx]!= nullptr){
                    if(commandStatus[idx]==false){
                        commands[idx]->execute();
                        commandStatus[idx]=true;
                    }
                    else{
                        commands[idx]->undo();
                        commandStatus[idx]=false;
                    }
                }
            }

            ~remoteControl(){
                for(int i=0;i<n;i++){
                    if(commands[i]!=nullptr){
                        delete commands[i];
                    }
                }
            }
};


int main(){
    remoteControl* rc = new remoteControl();
    fan* f = new fan();
    tv* t = new tv();
    rc->setCommand(0,new fanCommand(f));
    rc->setCommand(1,new tvCommand(t));
    rc->pressCommand(0);
    rc->pressCommand(0);
    rc->pressCommand(1);
    rc->pressCommand(1);
    delete rc; 
    delete f ;
    delete t ; 
}