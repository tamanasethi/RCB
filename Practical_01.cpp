#include <iostream>
using namespace std;

int stepCount = 0; // global variable to track steps

int fibonacci(int n) {
    stepCount++; // counting every function call
    if (n == 0 || n == 1)
        return n;
    return fibonacci(n - 1) + fibonacci(n - 2);
}

int main() {
    int n;
    cout << "Enter the number of terms: ";
    cin >> n;

    cout << "Fibonacci Series: ";
    for (int i = 0; i < n; i++) {
        stepCount = 0; // reset step count for each term
        int result = fibonacci(i);
        cout << result << " (steps: " << stepCount << ") ";
    }
    cout << endl;

    return 0;
}