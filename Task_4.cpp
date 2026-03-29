#include <iostream>
using namespace std;
bool isprime (int n) {
    if (n<=1) return false;
    for (int i=2;i<n;i++) {
        if (n%i==0)
            return false;
    }
    return true;
}
int main () {
    int n[5]={1,2,3,4,9};
    for (int i = 0; i < 5; i++) {
        if (isprime(n[i]))
            cout << n[i] <<"Is prime"<< endl;
        else
            cout << n[i] <<"is not prime"<< endl;

    }
    return 0;
}