#include <iostream>
using namespace std;
void swap(int &a, int &b) {
    int temp = a;
    a = b;
    b = temp;

}
int main() {
    int x = 5;
    int y = 6;
    cout<<"values before swap  a="<<x<<"b="<<y<<endl;
    swap(x, y);
    cout<<"values after swapping a="<<x<<"b="<<y<<endl;
    return 0;
}