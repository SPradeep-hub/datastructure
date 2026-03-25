#include <iostream>
using namespace std;

// Recursive Power
int powerRec(int a, int b)
{
    if (b == 0)
        return 1;
    return a * powerRec(a, b - 1);
}

// Non-Recursive Power
int powerNonRec(int a, int b)
{
    int result = 1;
    for (int i = 1; i <= b; i++)
        result *= a;
    return result;
}
int main()
{
    int a, b;
    cout << "Enter base (a): ";
    cin >> a;
    cout << "Enter exponent (b): ";
    cin >> b;
    cout << "Power (Recursive): " << powerRec(a, b) << endl;
    cout << "Power (Non-Recursive): " << powerNonRec(a, b) << endl;
    return 0;
}
