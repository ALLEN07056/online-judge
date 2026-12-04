#include <iostream>
#include <string>
using namespace std;

int main()
{
    string str;
    string a = "`1234567890-=QWERTYUIOP[]\\ASDFGHJKL;'ZXCVBNM,./";
    while (getline(cin, str))
    {
        for (auto r : str)
        {
            if (r == ' ')
                cout << r;
            else
                for (size_t i = 0; i < a.size(); ++i)
                    if (r == a[i])
                        cout << a[i - 1];
        }

        cout << endl;
    }
    return 0;
}
