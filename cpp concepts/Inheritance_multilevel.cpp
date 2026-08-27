// multi level inheritance


#include<iostream>
using namespace std;

class Animal {
public:
    void eat() {
        cout << "Eating" << endl;
    }
};

class Mammal : public Animal {
public:
    void breathe() {
        cout << "Breathing" << endl;
    }
};

class Dog : public Mammal {
public:
    void bark() {
        cout << "Barking" << endl;
    }
}; 

int main(){

    Animal a;
    a.eat();

    Dog d;
    d.eat();

    return 0;
}