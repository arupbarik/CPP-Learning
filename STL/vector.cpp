#include <iostream>
#include <vector>
using namespace std;

int main() {
    vector<int> v;

    vector<int> v1;               // Empty vector
    vector<int> v2(5);            // 5 elements, initialized to 0
    vector<int> v3(5, 10);        // 5 elements, each 10
    vector<int> v4 = {1, 2, 3};   // Initialize with values
    vector<int> v5(v4);           // Copy another vector

    v.push_back(10);
    v.push_back(20);
    v.push_back(30);
    v.push_back(40);
    v.push_back(50);
    v.pop_back();

    for (int i = 0; i < v.size(); i++) {
        cout << v[i] << endl;
    }

    cout << v.front() << endl;
    cout << v.empty() << endl;
    cout << v.back() << endl;
    cout << v.size() << endl;

    //range based traversing
    for (int x:v){
        cout << x << endl;
    }

    //can use ref based to modify original elements


    //2D vector
    vector<vector<int>> matrix = {
        {1, 2, 3},
        {4, 5, 6},
        {7, 8, 9}
    };

    cout << matrix[1][2] << endl; // 6

    //creating a 2D vector
    int rows=3; int cols=4;
    vector<vector<int>> mat(rows,vector<int> (cols,0));
    for(int i=0;i<3;i++){
        for(int j=0;j<4;j++){
            cout << mat[i][j] << " ";
        }
        cout << "\n";
    }

    return 0;
}