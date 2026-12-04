#include <iostream>
#include <map>
using namespace std;

int main() {
    map<int, string> m;

    m[1] = "Arup";
    m[2] = "Rahul";
    m[3] = "Amit";

    cout << m[1];

    return 0;
}