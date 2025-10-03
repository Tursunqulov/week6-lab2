#include <iostream>
#include <ctime>
using namespace std;

int main() {
    srand(time(0));

    int die1 = rand() % 6 + 1;
    int die2 = rand() % 6 + 1;
    int sum = die1 + die2;

    cout << "You rolled " << die1 << " + " << die2 << " = " << sum << endl;

    if (sum == 2 or sum == 3 or sum == 12) {
        cout << "Craps! You lose." << endl;
    }
    else if (sum == 7 or sum == 11) {
        cout << "Natural! You win." << endl;
    }
    else {
        int point = sum;
        cout << "Point is set to " << point << endl;

        while (true) {
            die1 = rand() % 6 + 1;
            die2 = rand() % 6 + 1;
            sum = die1 + die2;

            cout << "You rolled " << die1 << " + " << die2 << " = " << sum << endl;

            if (sum == point) {
                cout << "You made your point! You win." << endl;
                break;
            }
            else if (sum == 7) {
                cout << "You rolled 7! You lose." << endl;
                break;
            }
        }
    }

    return 0;
}
