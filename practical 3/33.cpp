#include <iostream>
using namespace std;

// Recursive Fibonacci
int fibonacciRec(int n) {
    if (n <= 1) return n;
    return fibonacciRec(n - 1) + fibonacciRec(n - 2);
}

// Recursive Sum
int sumFibonacciRec(int n) {
    if (n == 0) return 0;
    return fibonacciRec(n) + sumFibonacciRec(n - 1);
}

// Non-Recursive Sum
int sumFibonacciNonRec(int n) {
    int t1 = 0, t2 = 1, sum = 0, next;
    for (int i = 1; i <= n; i++) {
        sum += t1;
        next = t1 + t2;
        t1 = t2;
        t2 = next;
    }
    return sum;
}

int main() {
    int n;
    cout << "Enter n terms: ";
    cin >> n;

    cout << "Sum of Fibonacci Series (Recursive): " << sumFibonacciRec(n - 1) << endl;
    cout << "Sum of Fibonacci Series (Non-Recursive): " << sumFibonacciNonRec(n) << endl;

    return 0;
}
