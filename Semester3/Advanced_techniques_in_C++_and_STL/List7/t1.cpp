#include <iostream>
#include <complex>
#include <stdexcept>

using namespace std;

const double EULER = 0.5772156649;

complex<double> gamma(complex<double> z, int n)
{
    complex<double> res = exp(-EULER * z) / z;
    for (int i = 1; i <= n; i++)
        res *= exp(z / (double)i) / (1.0 + (z / (double)i));
    return res;
}

complex<double> inverseGamma(complex<double> z, int n)
{
    complex<double> res = z * exp(EULER * z);
    for (int i =  1; i <= n; i++)
        res *= (1.0 + z / (double)i) / (exp(z / (double)i));
    return res;
}

int main()
{
    double real, imag;
    int n;

    cout << "Enter the real part of z: ";
    cin >> real;
    cout << "Enter the imaginary part of z: ";
    cin >> imag;
    cout << "Enter the number of iterations: ";
    cin >> n;

    complex<double> z(real, imag);

    cout << "\nz = " << z << endl;
    cout << "Gamma(z) = " << gamma(z, n) << endl;
    cout << "1/Gamma(z) = " << inverseGamma(z, n) << endl;
    return 0;
}
