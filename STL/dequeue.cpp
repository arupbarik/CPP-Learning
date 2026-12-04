#include <iostream>
#include <deque>
using namespace std;

int main() {
    deque<int> d;

    d.push_back(10);
    d.push_back(20);
    d.push_front(5);

    cout << d.front(); // 5
    cout << d.back();  // 20

    d.pop_front();
    d.pop_back();

    return 0;
}