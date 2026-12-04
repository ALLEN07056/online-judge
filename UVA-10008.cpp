#include <iostream>
#include <string>
using namespace std;
int main()
{
    int times[26] = {0}; // 0+65~0+90 A~Z
    char alpha[26] = {'A', 'B', 'C', 'D', 'E', 'F', 'G', 'H', 'I', 'J', 'K', 'L', 'M', 'N', 'O', 'P', 'Q', 'R', 'S', 'T', 'U', 'V', 'W', 'X', 'Y', 'Z'};
    string str;
    int cases;
    cin >> cases;
    cin.ignore();
    for (int i = 0; i < cases; ++i)
    {
        getline(cin, str);
        for (auto &r : str)
        {
            if (isalpha(r))
                times[toupper(r) - 'A']++;
        }
    }
    for (int j = 0; j < 26; ++j)
        for (int k = 0; k < 26 - j - 1; ++k)
        {
            if (times[k] < times[k + 1])
            {
                int temp = times[k];
                times[k] = times[k + 1];
                times[k + 1] = temp;
                char al = alpha[k];
                alpha[k] = alpha[k + 1];
                alpha[k + 1] = al;
            }
        }

    for (int j = 0; times[j] != 0 && j < 26; ++j)
    {
        cout << alpha[j] << " " << times[j] << endl;
    }

    system("pause");
    return 0;
}
