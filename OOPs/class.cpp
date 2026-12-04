#include <iostream>
using namespace std;

class Student {
public:
    string name;
    int age;

    void display() {
        cout << name << " " << age << endl;
    }
};

class Car{
public:
    string name;

    //constructor
    Car(string a){
        name=a;
    }
       
};

int main() {
    Student s1;

    s1.name = "Arup\n";
    s1.age = 19;

    s1.display();

    Car c1("Arup");
    cout << c1.name << endl;

    return 0;
}