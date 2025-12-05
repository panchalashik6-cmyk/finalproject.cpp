#include <iostream>
using namespace std;

class Student {
private:
    string name;
    int rollNo;

public:
    Student(string n = "", int r = 0) {  
        name = n;
        rollNo = r;
    }

    void display() {
        cout << "Name: " << name << ", Roll: " << rollNo << endl;
    }
};

int main() {
    Student s[3] = {
        Student("ashik", 1),
        Student("kiran", 2),
        Student("alpesh", 3)
    };

    for (int i = 0; i < 3; i++)
        s[i].display();

    return 0;
}