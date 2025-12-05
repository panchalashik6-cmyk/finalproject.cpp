#include <iostream>
using namespace std;

class Animal {
public:
    virtual void makeSound() = 0;   
    virtual void move() = 0;     
};

class Lion : public Animal {
public:
    void makeSound() {
        cout << "Lion: Roar" << endl;
    }
    void move() {
        cout << "Lion runs on land." << endl;
    }
};

class Fish : public Animal {
public:
    void makeSound() {
        cout << "Fish: Blub blub" << endl;
    }
    void move() {
        cout << "Fish swims in water" << endl;
    }
};

int main() {
    Animal* a;   

    Lion l;
    Fish f;

    a = &l;      
    a->makeSound();
    a->move();

    a = &f;      
    a->makeSound();
    a->move();

    return 0;
}