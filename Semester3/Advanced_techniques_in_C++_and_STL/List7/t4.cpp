#include <iostream>
#include <random>
#include <fstream>
#include <iomanip>

using namespace std;

int main()
{
    random_device rd;
    mt19937 gen(rd());

    uniform_real_distribution<double> uniform_dist(0.0, 1.0); // liczby 0 - 1
    binomial_distribution<int> binomial_dist(10, 0.5); // 10 prob, 0.5 prawdopodobienstwo sukcesu
    normal_distribution<double> normal_dist(0.0, 1.0); // 0 srednia, odchylenie 1

    ofstream uniform_file("uniform.csv");
    ofstream binomial_file("binomial.csv");
    ofstream normal_file("normal.csv");

    if (!uniform_file.is_open() || !binomial_file.is_open() || !normal_file.is_open())
    {
        cout << "Cannot create the files!" << '\n';
        return 1;
    }

    for (int i = 0; i < 1000; i++)
    {
        uniform_file << fixed << setprecision(6) << uniform_dist(gen) << "\n";
        binomial_file << binomial_dist(gen) << "\n";
        normal_file << fixed << setprecision(6) << normal_dist(gen) << "\n";
    }

    uniform_file.close();
    binomial_file.close();
    normal_file.close();
    return 0;
}