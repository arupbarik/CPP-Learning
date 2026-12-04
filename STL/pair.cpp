#include <iostream>
#include <utility>
#include<vector>
using namespace std;

int main() {
    pair<int, string> p;

    p.first = 10;
    p.second = "Arup";

    cout << p.first << endl;
    cout << p.second << endl;

    //different ways to initialize
    pair<int, int> p1 = {10, 20};
    pair<int, string> p2(1, "Hello");
    auto p3 = make_pair(30, 40);

    //for vectors
    vector<pair<int, int>> v;
    v.push_back({1, 10});
    v.push_back({2, 20});
    v.push_back({3, 30});
    cout << v[1].first;  // 2
    cout << v[1].second; // 20
    
    return 0;
}