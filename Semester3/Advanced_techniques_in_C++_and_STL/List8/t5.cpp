#include <iostream>
#include <regex>
#include <fstream>
#include <sstream>

using namespace std;

int main(int argc, char *argv[])
{
    if (argc < 2)
        return 1;

    ifstream file(argv[1]);
    if (!file)
        return 1;

    ostringstream buffer;
    buffer << file.rdbuf();
    string text = buffer.str();

    regex reg(R"(<a\b[^>]*href\s*=\s*["']([^"']*)["'][^>]*\>)", regex::icase);
    smatch match;
    auto start = text.cbegin();

    while (regex_search(start, text.cend(), match, reg))
    {
        cout << match[1].str() << '\n';
        start = match.suffix().first;
    }
    return 0;
}