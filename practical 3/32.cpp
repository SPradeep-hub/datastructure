#include <iostream>
using namespace std;

// Recursive Fibonacci
int fibonacciRec(int n) {
    if (n <= 1) return n;
    return fibonacciRec(n - 1) + fibonacciRec(n - 2);
}

// Non-Recursive Fibonacci
void fibonacciNonRec(int n) {
    int t1 = 0, t2 = 1, next;
    for (int i = 1; i <= n; i++) {
        cout << t1 << " ";
        next = t1 + t2;
        t1 = t2;
        t2 = next;
    }
}

int main() {
    int n;
    cout << "Enter n terms: ";
    cin >> n;

    cout << "Fibonacci Series (Recursive): ";
    for (int i = 0; i < n; i++) cout << fibonacciRec(i) << " ";
    cout << endl;

    cout << "Fibonacci Series (Non-Recursive): ";
    fibonacciNonRec(n);
    cout << endl;

    return 0;
}
