#include <algorithm>
#include <iostream>
using namespace std;

int main()
{
    int kase;
    while (cin >> kase)
    {
        int arr[kase] = {0};
        for (int i = 0; i < kase; ++i)
            cin >> arr[i];
        sort(arr, arr + kase);

        int a, b = 0, c;

        for (int i = 0; i < kase; ++i)
        {
            if (kase % 2 == 1)
            {
                a = arr[(kase - 1) / 2];
                c = 1;
                if (arr[i]==a)
                    b++;
            }
            else
            {
                a = arr[kase / 2 - 1];
                c = arr[kase / 2] - arr[kase / 2 - 1] + 1;
                if (arr[i]==arr[kase/2-1] || arr[i]==arr[kase/2])
                    b++;
            }
        }
        cout << a << " " << b << " " << c << endl;
    }
    system("pause");
    return 0;
}