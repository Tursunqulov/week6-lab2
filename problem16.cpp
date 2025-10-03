#include <iostream>
using namespace std;

void printMatrix(int n) {
    srand(time(0));
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            int randomNumber = 0 + rand() % 1001;
            cout << randomNumber << " ";
        }

    }
}

int main() {
    int n;
    cout << "Enter the number: ";
    cin >> n;
    printMatrix(n);

    return 0;
}