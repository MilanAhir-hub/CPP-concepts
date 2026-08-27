// Hybrid means a combination of two or more types of inheritance.

#include<iostream>
using namespace std;

class Animal {
public:
    void eat() {
        cout << "Eating" << endl;
    }
};

class Dog : virtual public Animal {  //virtual keyword solve the diamond problem
};

class Cat : virtual public Animal {
};

class Tiger : public Dog, public Cat {
};

int main(){

    Tiger t;
    t.eat();
    return 0;
}

// for access modifiers inside the inheritance

/*
public
   ↓
accessible everywhere

protected
   ↓
accessible inside class + derived classes

private
   ↓
accessible only inside same class
*/