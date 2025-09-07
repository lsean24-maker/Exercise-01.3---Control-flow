#include <iostream>
using namespace std;

int main() {
    int a, b, c;
    cout << "Enter 3 integers separated by spaces: ";
    cin >> a >> b >> c;

    if (a == b * c)
        cout << a << " is the product of " << b << " and " << c << endl;
    else if (b == a * c)
        cout << b << " is the product of " << a << " and " << c << endl;
    else if (c == a * b)
        cout << c << " is the product of " << a << " and " << b << endl;
    else
        cout << "None of the integers is the product of the other two" << endl;

    return 0;
}