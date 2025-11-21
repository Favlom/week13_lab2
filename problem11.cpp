#include <iostream>
using namespace std;

double square(double x) {
    return x * x;
}

double cube(double x) {
    return x * x * x;
}

double apply(double x, double (*f)(double)) {
    return f(x);
}

int main() {
    double num;
    cin >> num;

    double (*squarePtr)(double) = &square;
    double (*cubePtr)(double) = &cube;

    double squared = apply(num, squarePtr);
    double cubed = apply(num, cubePtr);

    cout << squared << " " << cubed << endl;

    return 0;
}