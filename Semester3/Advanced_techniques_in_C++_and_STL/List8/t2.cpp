#include <iostream>
#include <regex>

using namespace std;

int main()
{
    regex reg(R"(((0[1-9]|[12][0-9]|3[01])-(01|03|05|07|08|10|12)|(0[1-9]|[12][0-8])-02|(0[1-9]|[12][0-9]|30)-(04|06|09|11))-[0-9]{4})");

    string date;
    while (getline(cin, date))
    {
        if (regex_match(date, reg))
            cout << "Correct date!\n";
        else
            cout << "Incorrect date!\n";
    }
    return 0;
}