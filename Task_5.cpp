#include <iostream>
using namespace std;
int main() {
    int x=5,y=10;
    auto calculate=[x,y]() {
        cout<<"Sum of x and y is "<<x+y<<endl;
        cout<<"Product of x and y is "<<x*y<<endl;

    };
    calculate();
    return 0;

}