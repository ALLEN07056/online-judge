#include <iostream>
using namespace std;

int main()
{
    int i, v, x, l, c;
    int n;
    while (cin >> n && n)
    {
        cout << n << ": ";
        // 1  5  10  50  100
        i = 0, v = 0, x = 0, l = 0, c = 0;
        for (int j = n--; j > 0; j = n--)
        {
            while (j >= 100)
            {
                j -= 100;
                c += 1;
            }
            while (j >= 10)
            {
                if (j >= 90)
                {
                    j -= 90;
                    x += 1;
                    c += 1;
                }
                else if (j >= 50)
                {
                    j -= 50;
                    l += 1;
                }
                else if (j >= 40)
                {
                    j -= 40;
                    x += 1;
                    l += 1;
                }
                else
                {
                    j -= 10;
                    x += 1;
                }
            }
            while (j > 0)
            {
                if (j == 9)
                {
                    j -= 9;
                    x += 1;
                    i += 1;
                }
                else if (j >= 5)
                {
                    j -= 5;
                    v += 1;
                }
                else if (j == 4)
                {
                    j -= 4;
                    v += 1;
                    i += 1;
                }
                else
                {
                    j -= 1;
                    i += 1;
                }
            }
        }
        cout << i << " i, " << v << " v, " << x << " x, " << l << " l, " << c << " c" << endl;
    }
    system("pause");
    return 0;
}