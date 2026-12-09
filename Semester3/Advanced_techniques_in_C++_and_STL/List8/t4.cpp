#include <iostream>
#include <regex>

using namespace std;

int main()
{
    regex reg(R"(\(-?[0-9]+(\.[0-9]+)?(\+|\-)[0-9]+(\.[0-9]+)?(i|I)\))");

    string complex;
    while (getline(cin, complex))
    {
        if (regex_match(complex, reg))
            cout << "Correct complex numer!\n";
        else
            cout << "Incorrect complex number!\n";
    }
    return 0;
}