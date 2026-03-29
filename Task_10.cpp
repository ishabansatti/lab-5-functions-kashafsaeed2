#include <iostream>
using namespace std;
int power(int base, int exp) {
    if (exp == 0) {
        return 1;
    }
    else {
        return base * power(base, exp - 1);
    }
}
int main() {
    int base, exp;
    cout << power(3, 4) << endl;
    cout << power(2, 8) << endl;
    return 0;
}