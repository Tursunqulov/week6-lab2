#include <iostream>
#include <iomanip>
using namespace std;

bool isPalindrome(string s) {
    int i = 0, j = s.length() - 1;
    while (i < j) {
        if (s[i] != s[j]) {
            return false;
        }
        i++;
        j--;
    }
    return true;
}

int main() {
    int count = 0;

    for (int num = 2; count < 50; num++) {
        if (num % 2 == 0) {
            string s = to_string(num);
            if (isPalindrome(s)) {
                cout << setw(6) << num;
                count++;
                if (count % 5 == 0) {
                    cout << endl;
                }
            }
        }
    }
    return 0;
}
