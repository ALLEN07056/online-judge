#include <cmath>
#include <iostream>
#include <string>
using namespace std;

int main()
{
    string str;
    int a;
    while (cin >> str)
    {
        a = 0;
        for (int i = str.size() - 1, j = 1; i >= 0; --i, j *= 10)
        {
            a += (int)(str[i] - '0') * j;
        }

        int in = sqrt(a) + 1;
        int ans = 2;
        for (int i = 2; i <= in; ++i)
        {
            if (a % i == 0 && a!=2)
            {
                ans = 1;
                break;
            }
        }
        if (ans != 1)
        {
            a = 0;
            for (int i = 0, j = 1; i <str.size(); ++i, j *= 10)
            {
                a += (int)(str[i] - '0') * j;
            }
            in = sqrt(a) + 1;
            for (int i = 2; i <= in; ++i)
            {
                if (a % i == 0)
                {
                    ans = 0;
                    break;
                }
            }
            if (to_string(a)==str)
                ans = 0;
            
            
        }
        
        cout << str << " is ";
        if (ans == 0)
            cout << "prime.";
        else if (ans == 1)
            cout << "not prime.";
        else if (ans == 2)
            cout << "emirp.";
        cout << endl;
    }

    system("pause");
    return 0;
}