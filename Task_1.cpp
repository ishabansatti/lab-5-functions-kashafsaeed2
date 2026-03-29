#include <iostream>
using namespace std;
int square(int n);  // Function prototype
int main() {
    int result = square(7);   // function call
    cout << "Square is: " << result << endl;
    return 0;
}
int square(int n) // Function definition
{
    return n * n;
}