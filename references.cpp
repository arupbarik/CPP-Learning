#include <iostream>
using namespace std;

int main() {
    cout << "References\n";
    int a=10;
    int &ref=a;
    ref=100;
    cout << ref << endl;
    return 0;
}