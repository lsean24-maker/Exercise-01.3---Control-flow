#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    int n;
    cout << "Enter the maximum denominator for the Euler number approximation series: ";
    cin >> n;

    double e = 1.0;   // start with 1
    double factorial = 1.0;

    for (int i = 1; i <= n; i++) {
        factorial *= i; // compute i!
        e += 1.0 / factorial;
    }

    cout << fixed << setprecision(15);
    cout << "The approximation for e is " << e << endl;

    return 0;
}