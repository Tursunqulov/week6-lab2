#include <iostream>
using namespace std;
void displaySortedNumber(double a, double b, double c) {
    if (a > c) swap(a, c);
    if (a > b) swap(a, b);
    if (b > c) swap(b, c);
    cout << a << " " << b << " " << c << endl;
}

int main() {
    double x, y, z;
    cout << "Enter three numbers: ";
    cin >> x >> y >> z;

    cout << "Numbers in increasing order: ";
    displaySortedNumber(x, y, z);

    return 0;
}