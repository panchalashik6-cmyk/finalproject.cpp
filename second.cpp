#include <iostream>
using namespace std;

class Car {
private:
    string model;
    int year;
    int speed;

public:
    void setData(string m, int y, int s) {
        model = m;
        year = y;
        speed = s;
    }

    void display() {
        cout << "Model: " << model<<endl;
         cout << "Year: " << year<<endl;
          cout   << "Speed: " << speed << "km/h"<< endl;
    }
};

int main() {
    Car c[5];
    c[0].setData("Honda City", 2022, 180);
    c[1].setData("Toyota Corolla", 2020, 160);
    c[2].setData("Tata", 2021, 250);    
    c[3].setData("Maruthi Suzuki", 2019, 240);
    c[4].setData("BMW ", 2023, 230);

    
    for (int i = 0; i < 3; i++){
        c[i].display();
        cout<<endl;
    }

    return 0;
}
