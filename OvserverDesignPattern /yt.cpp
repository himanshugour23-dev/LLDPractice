#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
// Interface for Observer
class ISubscriber {
    public : 
        virtual void update() = 0;
        virtual ~ISubscriber() {} ; 
};

class IChannel{
    public:
        virtual void subscribe(ISubscriber* sub) = 0;
        virtual void unsubscribe(ISubscriber* sub) = 0;
        virtual void notifySubscribers() = 0;
        virtual ~IChannel() {} ;
};

// Cocrete  calss for Channel 

class Channel : public  IChannel{
    private : 
       vector<ISubscriber*> subscribers;
       string latestVideo;
       string name ; 
    public : 
        Channel(string name){
            this->name = name ; 
        }; 
        void subscribe(ISubscriber* sub)override{
            if(find(subscribers.begin(),subscribers.end(),sub) == subscribers.end()){
                subscribers.push_back(sub);
            }
        }
        void unsubscribe(ISubscriber* sub) override{
            auto it = find(subscribers.begin(),subscribers.end(),sub);
            if(it != subscribers.end()){
                subscribers.erase(it);
            }
        }

        void notifySubscribers() override{
            for(auto sub : subscribers){
                sub->update();
            }
        }

        void uploadVideo(string videoTitle){
            latestVideo = videoTitle;
            cout << "New video uploaded: " << latestVideo << endl;
            notifySubscribers();
        }

        string getVedioData(){
            return "\n checkout our new video : " + latestVideo + " on channel : " + name ;
        }
};


//Concrete class for Subscriber
class Subscriber : public ISubscriber{
    private : 
        string name ; 
        Channel* channel ; 
    public :
        Subscriber(string name, Channel* channel){
            this->name = name ; 
            this->channel = channel ; 
        }

        void update() override{
            cout << "Hey " << name << ", " << channel->getVedioData() << endl;
        }
};

int main(){
    Channel* channel = new Channel("TechWorld");
    Subscriber* sub1 = new Subscriber("Alice", channel);
    Subscriber* sub2 = new Subscriber("Bob", channel);
    channel->subscribe(sub1);
    channel->subscribe(sub2);
    channel->uploadVideo("Observer Design Pattern in C++");
    
}