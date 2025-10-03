#include <iostream>
#include <cmath>
using namespace std;

double seriesA(int n);
double seriesB(int n);
double seriesC(int n);
double seriesD(int n);

double pi = 3.1415;
double e = 2.7182;

double seriesA(int n) {
    double sum = 0.0;
    for (int i = 1; i <= n; ++i) {
        sum += pi * pow(2.0, -i);
    }
    return sum;
}

double seriesB(int n) {
    double product = 1.0;
    for (int i = 1; i <= n; ++i) {
        product *= (pi / 2.0) * pow((double)i, e);
    }
    return product;
}

double seriesC(int n) {
    double sum = 0.0;
    for (int i = 1; i <= n; ++i) {
        double numerator = pow(-1.0, i) * pow(2.0, i);
        double denominator = 2.0 * pi + i;
        sum += numerator / denominator;
    }
    return sum;
}

double seriesD(int n) {
    double inner_sum = 0.0;
    for (int i = 1; i <= n; ++i) {
        double numerator = 2.0 * i * pi;
        double denominator = pow(e, i);
        inner_sum += numerator / denominator;
    }
    return sqrt(inner_sum);
}

int main() {
    int N = 5;
    cout << "Series A (n=" << N << "): " << seriesA(N) << endl;
    cout << "Series B (n=" << N << "): " << seriesB(N) << endl;
    cout << "Series C (n=" << N << "): " << seriesC(N) << endl;
    cout << "Series D (n=" << N << "): " << seriesD(N) << endl;

    return 0;
}