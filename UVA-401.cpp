#include <iostream>
#include <string>
using namespace std;

int main()
{
    string str;
    string list = "AHIMOTUVWXY18";
    bool palin, mirror;
    while (cin >> str)
    {
        palin = true;
        mirror = true;
        for (size_t i = 0; i < str.size() / 2; ++i)
        {
            if (str[i] != str[str.size() - 1 - i])
            {
                palin = false;
                if (!mirror)
                    break;
                if ((str[i] == '3' && str[str.size() - 1 - i] == 'E') || (str[str.size() - 1 - i] == '3' && str[i] == 'E'))
                    mirror = true;
                else if ((str[i] == '2' && str[str.size() - 1 - i] == 'S') || (str[str.size() - 1 - i] == '2' && str[i] == 'S'))
                    mirror = true;
                else if ((str[i] == 'L' && str[str.size() - 1 - i] == 'J') || (str[str.size() - 1 - i] == 'L' && str[i] == 'J'))
                    mirror = true;
                else if ((str[i] == 'Z' && str[str.size() - 1 - i] == '5') || (str[str.size() - 1 - i] == 'Z' && str[i] == '5'))
                    mirror = true;
                else
                {
                    mirror = false;
                    break;
                }
            }
            else
            {
                if (str[i] == 'A')
                    continue;
                else if (str[i] == 'H')
                    continue;
                else if (str[i] == 'I')
                    continue;
                else if (str[i] == 'M')
                    continue;
                else if (str[i] == 'O')
                    continue;
                else if (str[i] == 'T')
                    continue;
                else if (str[i] == 'U')
                    continue;
                else if (str[i] == 'V')
                    continue;
                else if (str[i] == 'W')
                    continue;
                else if (str[i] == 'X')
                    continue;
                else if (str[i] == 'Y')
                    continue;
                else if (str[i] == '1')
                    continue;
                else if (str[i] == '8')
                    continue;
                else
                {
                    mirror = false;
                    if (!palin)
                        break;
                }
                
            }
            
        }
        if (str.size() % 2 == 0)
        {
            if (palin)
            {
                if (mirror)
                    cout << str << " -- is a mirrored palindrome.";
                else
                    cout << str << " -- is a regular palindrome.";
            }
            else if (mirror)
            {
                if (palin)
                    cout << str << " -- is a mirrored palindrome.";
                else
                    cout << str << " -- is a mirrored string.";
            }
            else
                cout << str << " -- is not a palindrome.";
        }
        else
        { // AHIMOTUVWXY18
            if (mirror)
            {
                if (str[str.size() / 2] == 'A' || str[str.size() / 2] == 'H' || str[str.size() / 2] == 'I' || str[str.size() / 2] == 'M' || str[str.size() / 2] == 'O' || str[str.size() / 2] == 'T' || str[str.size() / 2] == 'U' || str[str.size() / 2] == 'V' || str[str.size() / 2] == 'W' || str[str.size() / 2] == 'X' || str[str.size() / 2] == 'Y' || str[str.size() / 2] == '1' || str[str.size() / 2] == '8')
                    mirror = true;
                else
                    mirror = false;
            }

            if (palin)
            {
                if (mirror)
                    cout << str << " -- is a mirrored palindrome.";
                else
                    cout << str << " -- is a regular palindrome.";
            }
            else if (mirror)
            {
                if (palin)
                    cout << str << " -- is a mirrored palindrome.";
                else
                    cout << str << " -- is a mirrored string.";
            }
            else
                cout << str << " -- is not a palindrome.";
        }
        cout << endl
             << endl;
    }
    system("pause");
    return 0;
}