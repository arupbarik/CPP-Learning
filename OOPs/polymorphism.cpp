#include <iostream>
using namespace std;

class Calculator {
public:
    int add(int a, int b) {
        return a + b;
    }

    double add(double a, double b) {
        return a + b;
    }
};

class Parent {
public:
    virtual void display() {
        cout << "Parent";
    }
};

class Child : public Parent {
public:
    void display() override {
        cout << "Child";
    }
};

int main() {
    //function overloading
    Calculator c;
    cout << c.add(10, 20);

    //function overridding
    Parent* p = new Child();
    p->display();

    delete p;
    return 0;
}
