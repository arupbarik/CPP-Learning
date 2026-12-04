#include <iostream>
using namespace std;

int main() {
    cout << "Strings\n";

    string s="Arup\n";
    string x="hello\n";
    cout << s << x;

    // concatination
    string c=s+x;
    cout << c << endl;

    //modification
    s[3]='u';
    cout << s;

    // input 
    string b;
    cin >> b;
    cout << b <<endl;
    cout << b.size() << endl;  //you can use .length() also

    // to get a line as input
    string d;
    getline(cin,d);
    
    return 0;
}