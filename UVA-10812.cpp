#include <iostream>
using namespace std;

int main()
{
    int kase;
    cin >> kase;
    for (int i = 0; i < kase; ++i)
    {
        int a = 0, b = 0;
        cin >> a >> b;
        // x+y = a
        // x-y = b
        if (b > a)
        {
            cout << "impossible" << endl;
        }
        else
        {
            int x, y;
            if (b==0)
            {
                x = y = a / 2;
            }
            else
            {
                y = (a - b) / 2;
                x = a - y;
            }
            if (y>x)
            {
                int temp = y;
                y = x;
                x = temp;
            }
            if (x+y!=a || x-y!=b)
                cout << "impossible" << endl;
            else
                cout << x << " " << y << endl;
        }

    }
    system("pause");
    return 0;
}