#include <iostream>
using namespace std;
int product(int a, int b) {
    return a * b;
}
int main() {
    int x=6,y=4;
    product(x,y);
    cout<<"The product is"<<product(x,y)<<endl;
    return 0;
}
