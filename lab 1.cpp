#include <iostream>

// Function to calculate factorial using a pointer
void factorial(int* k, int* r) {
    *r = 1; // Initialize result to 1

    for(int i = 1; i <= *k; ++i) {
        *r *= i;
    }
}
using namespace std;

int main() {
    int k;
    int r;

    cout << "Enter a positive integer: "<<endl;
    cin >> k;

    // Check for negative input
    if (k < 0) {
        cout << "Factorial is not defined for negative numbers." <<endl;
    } else {
        factorial(&k, &r);
        cout << "Factorial of " << k << " = " << r <<endl;
    }

    return 0;
}

