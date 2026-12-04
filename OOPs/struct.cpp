#include <iostream>
using namespace std;

struct Node
{
    int data;
};

int main(){
    cout << "Struct\n";
    Node n1;
    n1.data=10;
    cout << n1.data << endl;

    //Dynamically memory allocation
    Node* p=new Node();
    p->data=100;
    cout << p->data << endl;
    delete p;
    p=nullptr;
    return 0;
}