#include <iostream>
#include <set>
#include<unordered_set>
using namespace std;

int main() {
    set<int> s;

    s.insert(30);
    s.insert(10);
    s.insert(20);
    s.insert(10);

    for (int x : s) {
        cout << x << endl;
    }

    //unordered set
    unordered_set<int> us;

    us.insert(30);
    us.insert(10);
    us.insert(20);
    us.insert(10);

    for (int x : us) {
        cout << x << endl;
    }

    return 0;
}