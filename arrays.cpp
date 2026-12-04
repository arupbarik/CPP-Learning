#include <iostream>
using namespace std;

int main() {
    cout << "Arrays\n";
    //c++ arrays are fixed size
    int arr[5]={10,20,30,40,50};
    arr[1]=25;
    for(int i=0;i<5;i++){
        cout << arr[i] << endl;
    }
    //or
    for(int x:arr){
        cout << x << endl;
    }
    return 0;
}