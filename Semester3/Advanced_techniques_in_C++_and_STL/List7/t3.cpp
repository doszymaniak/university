#include <iostream>
#include <random>
#include <fstream>

using namespace std;

int main(int argc, char *argv[])
{
    if (argc != 3)
        throw invalid_argument("Not enough arguments!");
    int text_len = stoi(argv[1]);
    string filename = argv[2];
    if (text_len <= 0)
        throw invalid_argument("Text length must be greater than 0!");
    
    random_device rd;
    mt19937 gen(rd());
    double probabilities[] = {
        8.37,  
        1.93,  
        3.89,  
        3.35,  
        8.68,  
        0.26,  
        1.46,  
        1.25,  
        8.83,  
        2.28,  
        3.01,  
        2.24,  
        2.81,  
        5.69,
        7.53, 
        2.87, 
        0.0,   
        4.15,  
        4.13,  
        3.85,  
        2.06, 
        0.0,  
        4.11, 
        0.0, 
        4.03,
        5.33
    };
    string alphabet = "abcdefghijklmnopqrstuvwxyz";

    discrete_distribution<int> letter_distr(probabilities, probabilities + 26);
    binomial_distribution<int> word_distr(11, 0.5);

    string text = "";
    while (text_len > 0)
    {
        int word_len = 0;
        if (text_len <= 12)
            word_len = text_len;
        else
            word_len = word_distr(gen) + 1;
        for (int i = 0; i < word_len; i++)
        {
            int idx = letter_distr(gen);
            text += alphabet[idx];
        }
        text_len -= word_len;
        if (text_len > 0)
        {
            text += " ";
            text_len--;
        }
    }

    ofstream file(filename);
    if (!file.is_open())
    {
        cout << "Cannot create the file!" << endl;
        return 1;
    }
    file << text;
    file.close();
    return 0;
}