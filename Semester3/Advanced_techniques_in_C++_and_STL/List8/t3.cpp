#include <iostream>
#include <regex>

using namespace std;

int main()
{
    regex reg(R"([A-Z][a-z]+(([\s]+|-)[A-Z][a-z]+)*)");

    string name;
    while (getline(cin, name))
    {
        if (regex_match(name, reg))
            cout << "Correct name!\n";
        else
            cout << "Incorrect name!\n";
    }
    return 0;
}