#include <iostream>
#include <regex>

using namespace std;

int main()
{
    regex reg(R"(([01][0-9]|2[0-3]):[0-5][0-9](:[0-5][0-9])?)");

    string time;
    
    while (getline(cin, time))
    {
        if (regex_match(time, reg))
            cout << "Correct time!\n";
        else
            cout << "Incorrect time!\n";
    }
    return 0;
}