#include <iostream>
using namespace std;

class Device {
protected:
    string brand, model;

public:
    void setData(string b, string m) {
        brand = b;
        model = m;
    }
     virtual float discount() {
        return 0;
    }
};

class Laptop : public Device {
public:
    void display() {
        cout << "Laptop -> Brand: " << brand <<endl;
        cout << ", Model: " << model << endl;
        cout << "Discount: " << discount() << "%" << endl;
    }
    float discount() override {
        return 8.60;  
    }
};

class Smartphone : public Device {
public:
    void display() {
        cout << "Smartphone -> Brand: " << brand<<endl;
          cout << "Model: " << model << endl;
          cout << "Discount: " << discount() << "%" << endl;    
    }
    float discount() override {
        return 12.50;  
    }
};

int main() {
    Laptop l;
    Smartphone s;

    l.setData("Dell", "Inspiron");
    s.setData("Samsung", "Galaxy A50");

    l.display();
    cout<<endl;
    s.display();
    return 0;
}