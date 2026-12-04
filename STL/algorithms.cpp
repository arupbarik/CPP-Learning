#include <algorithm>
#include <vector>
#include<numeric>
using namespace std;

vector<int> v = {5, 2, 8, 1, 3};

sort(v.begin(), v.end()); 

//decending order
sort(v.begin(), v.end(), greater<int>());

//reverse
reverse(v.begin(), v.end());

//searching 
auto it = find(v.begin(), v.end(), 8); //it  return a iterator

if (it != v.end())
    cout << "Found";
else
    cout << "Not found";

//binary search
sort(v.begin(), v.end());

bool found = binary_search(v.begin(), v.end(), 5);

cout << found; // 1 (true)

//max and min
cout << min(10, 20); // 10
cout << max(10, 20); // 20
//with vectors
auto smallest = *min_element(v.begin(), v.end());
auto largest  = *max_element(v.begin(), v.end());

//accumulate
int sum = accumulate(v.begin(), v.end(), 0);
cout << sum;

// Output: 1 2 3 5 8