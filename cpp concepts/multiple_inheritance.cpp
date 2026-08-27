// multiple inheritance:- more than one parents of a single child element

#include<iostream>
using namespace std;

class Father{
    public:
    void hair()
    {
        cout<<"black hair"<<endl;
    }
};

class Mother{
    public:
    void eyes()
    {
        cout<<"black eyes"<<endl;
    }
};

class Child: public Father, public Mother{
    public:
    void smart()
    {
        cout<<"smart child"<<endl;
    }
};

int main(){


    Child c;
    c.hair();
    c.eyes();
    c.smart();
    
    return 0;
}