#include <iostream>
using namespace std;

int main()
{
    int a;
    while (cin >> a)
    {
        if (a == 0)
            break;

        while (a > 9)
        {
            int ans = 0;
            while (a != 0)
            {
                ans += a % 10;
                a /= 10;
            }
            a = ans;
        }
        cout << a << endl;
    }

    return 0;
}
