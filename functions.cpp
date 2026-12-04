#include <iostream>
using namespace std;

int add(int a,int b){
    return a+b;
}

void greet(){
    cout << "Hello\n";
}

int main() {
    cout << "Functions\n";
    cout << add(10,20) << endl;
    greet();
    return 0;
}