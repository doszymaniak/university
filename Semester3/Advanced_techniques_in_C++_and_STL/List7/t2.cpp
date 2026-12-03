#include <iostream>
#include <complex>
#include <fstream>
#include <iomanip>

using namespace std;

complex<double> zeta_first(complex<double> z, int n)
{
    complex<double> res(0.0, 0.0);
    for (int i = 1; i <= n; i++)
        res += 1.0 / (pow(i, z));
    return res;
}

complex<double> zeta(complex<double> z, int n)
{
    complex<double> res(0.0, 0.0);
    for (int i = 1; i <= n; i++)
        res += pow(-1.0, i + 1) / pow(i, z);
    return res / (1.0 - pow(complex<double>(2.0, 0.0), 1.0 - z));
}

int main()
{
    int n;
    cout << "Enter the number of iterations: ";
    cin >> n;

    if (n <= 0)
    {
        cout << "The number of iterations must be positive!" << endl;
        return 1;
    }
    ofstream file("zeta.csv");
    if (!file.is_open())
    {
        cout << "Cannot create the file!" << endl;
        return 1;
    }

    file << "t,Re(zeta),Im(zeta)\n";

    for (double t = -30.0; t <= 30.0; t += 0.05)
    {
        complex<double> z(0.5, t);

        complex<double> result = zeta(z, n);

        file << fixed << setprecision(10) << t << ","
            << result.real() << ","
            << result.imag() << "\n";
    }

    file.close();
    return 0;
}