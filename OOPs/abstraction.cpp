#include <iostream>
using namespace std;

class ATM {
public:
    void withdraw() {
        cout << "Withdrawal successful";
    }
};

int main() {
    ATM a;
    a.withdraw();
    return 0;
}