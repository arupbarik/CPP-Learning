#include <iostream>
#include <queue>
using namespace std;

int main() {
    //max heap
    priority_queue<int> pq;

    pq.push(10);
    pq.push(30);
    pq.push(20);

    cout << pq.top() << endl; // 30

    pq.pop();

    cout << pq.top() << endl; // 20

    //min heap
    priority_queue<int, vector<int>, greater<int>> pr;
    pr.push(30);
    pr.push(10);
    pr.push(20);
    cout << pr.top() << endl; // 10

    return 0;
}