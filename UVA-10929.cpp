#include <iostream>
#include <string>
using namespace std;
int main()
{
    string a;
    while (cin >> a)
    {
        if (a == "0")
            break;
        int b = 0;

        for (size_t i = 0; i < a.size(); ++i)
        {
            if (i % 2 != 0)
                b += int(a[i] - '0');
            else
                b -= int(a[i] - '0');
        }
        if (b % 11 == 0)
            cout << a << " is a multiple of 11." << endl;
        else
            cout << a << " is not a multiple of 11." << endl;
    }
    return 0;
}
