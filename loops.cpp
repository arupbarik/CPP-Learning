#include <iostream>
using namespace std;

int main() {
    cout << "Loops\n";

    int i;

    for (i=0;i<10;i++){
        cout << i << endl;
    }
    
    while (i>0){
        cout << i << endl;
        i--;
    }
    // ranged based for loop
    int arr[]={10,20,30,40,50};
    for(int x:arr){
        cout << x << endl;
    }
    return 0;
}