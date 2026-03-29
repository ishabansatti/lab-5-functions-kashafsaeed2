#include <iostream>
#include <cmath>   // for abs()
using namespace std;
// Function prototypes
int calculate(int a, int b, char op);
double calculate(double a, double b, char op);
double power(double base, int exp);
void total_calc();
int main() {
    // Int addition
    cout << "10 + 5 = " << calculate(10,5,'+') << endl;
    // Double subtraction
    cout << "10.5 - 3.2 = " << calculate(10.5,3.2,'-') << endl;
    //  Power function
    cout << "2 ^ 8 = " << power(2,8) << endl;
    // Lambda for absolute difference
    auto absDiff = [](double a, double b) {
        cout << "Absolute difference: " << abs(a - b) << endl;
    };
    absDiff(15, 10);   // example: difference = 5

    //  Static counter
    total_calc();
    total_calc();
    total_calc();

    return 0;
}
// Overloaded calculate functions
int calculate(int a, int b, char op) {
    switch(op) {
        case '+': return a + b;
        case '-': return a - b;
        case '*': return a * b;
        case '/': return (b != 0) ? a / b : 0;
        default: return 0;
    }
}

double calculate(double a, double b, char op) {
    switch(op) {
        case '+': return a + b;
        case '-': return a - b;
        case '*': return a * b;
        case '/': return (b != 0) ? a / b : 0;
        default: return 0;
    }
}

// Recursive power function
double power(double base, int exp) {
    if(exp == 0) return 1;
    return base * power(base, exp - 1);
}

// Static variable to count total calculations
void total_calc() {
    static int total_calc = 0;
    total_calc++;
    cout << "Total calculations performed: " << total_calc << endl;
}