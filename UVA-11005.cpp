#include <iostream>
using namespace std;

int main()
{
    int kase;
    cin >> kase;
    for (int k = 1; k <= kase; ++k)
    {
        cout << "Case " << k << ":" << endl;

        int based[36] = {0};
        for (int i = 0; i < 36; ++i)
            cin >> based[i];

        int num;
        cin >> num;

        while (num--)
        {
            int a;
            cin >> a;
            cout << "Cheapest base(s) for number " << a << ":";

            int sum;
            int min = 0;
            int minn[37] = {0};
            for (int i = 2; i <= 36; ++i)
            {
                int b = a;
                sum = 0;
                while (b > 0)
                {
                    sum += based[b % i];
                    b /= i;
                }
                if (min == 0 || min > sum)
                    min = sum;
                minn[i] = sum;
            }

            for (int i = 2; i <= 36; ++i)
                if (minn[i] == min)
                    cout << " " << i;
            cout << endl;
        }
        if (k!=kase)
            cout << endl;
    }
    system("pause");
    return 0;
}