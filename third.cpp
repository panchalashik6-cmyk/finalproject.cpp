
#include<iostream>
using namespace std;

class Device{
private:
    string brand;
    int power;

public:
    void setdata(string b, int p){
        brand = b;
        power = p;
    }

    string getbrand(){
        return brand;
    }

    int getpower(){
        return power;
    }
};

class Laptop : public Device{
public:
    void display(){
        cout << "Laptop Brand: "<<getbrand()<<endl;
        cout << "Power: "<<getpower()<< "W"<<endl;
    }
};
class phones : public Device{
public:
    void display(){
        cout << "smatphone Brand:"<< getbrand() << endl;
        cout << "Power:"<< getpower() << "W" << endl;
    }
};

int main(){
    Laptop l;
    l.setdata("Dell", 65);
    l.display();
    cout<<endl; 
    phones p;
    p.setdata("Samsung", 25);   
    p.display(); 
    
    return 0;
}

