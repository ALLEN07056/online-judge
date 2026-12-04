#include <iostream>
#include <string>
using namespace std;

int main()
{
    string str;
    while (cin >> str)
    {
        if (str == "0")
            break;
        long long a = 0;
        for (size_t i = 0; i < str.length(); ++i)
            a += (int)(str[i] - '0');

        if (a % 9 != 0)
            cout << str << " is not a multiple of 9." << endl;
        else
        {
            int degee = 1;
            while (a % 9 == 0 && a / 10 != 0)
            {
                long long b = a;
                a = 0;
                while (b > 0)
                {
                    a += b % 10;
                    b /= 10;
                }
                if (a % 9 == 0)
                    degee += 1;
            }
            cout << str << " is a multiple of 9 and has 9-degree " << degee << "." << endl;
        }
    }
    system("pause");
    return 0;
}