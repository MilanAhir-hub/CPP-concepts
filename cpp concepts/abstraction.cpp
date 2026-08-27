#include<iostream>
using namespace std;

//use when we only have to establish a common interface

// this class is an abstract class because it have pure virtual method
class Notification{
    
    public:
    virtual void send(string message) =0;

};

class Email: public Notification{
    public:

    void send(string message) override{
        cout<<"Email message: "<<message<<endl;
    }
};

class SMS: public Notification{
    public:

    void send(string message) override{
        cout<<"SMS message: "<<message<<endl;
    }
};


int main(){

    Email e;
    e.send("this is email");
    return 0;
}