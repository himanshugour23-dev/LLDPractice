#ifndef BIRD_H
#define BIRD_H


class Bird {
    virtual void fly() = 0;
    virtual void makeSound() = 0; 
};

class sparrow : public Bird {
    void fly() override {
        // Implementation for sparrow flying
    }
    void makeSound() override {
        // Implementation for sparrow sound
    }
};



#endif