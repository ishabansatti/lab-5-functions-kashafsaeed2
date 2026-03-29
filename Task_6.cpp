#include <iostream>
using namespace std;
int main() {
    int count=0;
    auto increment=[&count]() {
        count++;
    };
    increment();
    cout<<"Counter"<<count<<endl;
    increment();
    cout<<"Counter"<<count<<endl;
    increment();
    cout<<"Counter"<<count<<endl;
    return 0;
}