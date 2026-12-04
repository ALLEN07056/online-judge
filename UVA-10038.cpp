#include <algorithm>
#include <iostream>
using namespace std;

int main()
{
    int n;
    while (cin >> n)
    {
        int a[n]={0};
        int ans[n - 1]={0};
        for (int i = 0; i < n; ++i)
        {
            cin >> a[i];
        }
        for (int i = 0; i < n - 1; ++i)
        {
            ans[i] = abs(a[i] - a[i + 1]);
        }

        sort(ans, ans + n - 1);
        int init = 1;
        bool y = true;
        for (int i = 0; i < n - 1; ++i)
        {
            if (ans[i] != init)
            {
                y = false;
                break;
            }
            init++;
        }
        if (y)
            cout << "Jolly" << endl;
        else
            cout << "Not jolly" << endl;
    }
    return 0;
}
