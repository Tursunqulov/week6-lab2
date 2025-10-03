#include <iostream>
#include <cmath>
using namespace std;

bool isPrime(int a){
    if (a <= 1) {
        return false;
    }

    for (int i = 2; i * i <= a; ++i) {
        if (a % i == 0) {
            return false;
        }
    }

    return true;

}

int reverse(int num){
    int reversed_num = 0;

    while (num > 0) {
        int digit = num % 10;

        reversed_num = (reversed_num * 10) + digit;
        num = num / 10;
    }

    return reversed_num;
}

int main() {

    int count = 0;
    int first_emirp = 13;

    while (count < 100) {

        int reversed_num = reverse(first_emirp);

        if (isPrime(first_emirp) and isPrime(reversed_num) and (first_emirp != reversed_num)) {

            cout << first_emirp;

            count++;

            if (count % 10 == 0) {
                cout << endl;
            } else {
                cout << "  | ";
            }
        }

        first_emirp++;
    }

    return 0;
}