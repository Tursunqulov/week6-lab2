#include <iostream>
#include <cmath>

using namespace std;

double futureInvestmentValue(double investmentAmount, double monthlyInterestRate, int years) {
    return investmentAmount * pow((1.0 + monthlyInterestRate), years * 12);
}

int main() {
    double investmentAmount;
    double annualInterestRate;

    cout.setf(ios::fixed);
    cout.setf(ios::showpoint);
    cout.precision(2);


    cout << "Enter initial investment amount (e.g., 1000): ";
    cin >> investmentAmount;

    cout << "Enter annual interest rate (e.g., 9 for 9%): ";
    cin >> annualInterestRate;

    double monthlyInterestRate = (annualInterestRate / 100.0) / 12.0;

    cout << "\nInvestment Amount: $" << investmentAmount;
    cout << "\nAnnual Interest Rate: " << annualInterestRate << "%" << endl;

    cout << "\n------------------------------------" << endl;
    cout << "Years     Future Value" << endl;
    cout << "------------------------------------" << endl;

    for (int y = 1; y <= 30; ++y) {
        double tableFutureValue = futureInvestmentValue(investmentAmount, monthlyInterestRate, y);

        cout << y;
        if (y < 10) {
            cout << "         ";
        } else {
            cout << "        ";
        }

        cout << "$" << tableFutureValue << endl;
    }
    cout << "--------------------------------" << endl;

    return 0;
}