#include <algorithm>
#include <cstring>
#include <iostream>
using namespace std;

int n;
int num[1000001];
int a[10000];
int max_num;

int main()
{
    while (cin >> n && n)
    {
        memset(num, 0, sizeof(num));
        memset(a, 0, sizeof(a));
        max_num = 0;
        for (int i = 0; i < n; ++i)
        {
            cin >> a[i];
            num[a[i]] += 1;
            max_num = max(max_num, num[a[i]]);
        }

        sort(a, a + n);
        cout << max_num << endl;
        for (int i = 0; i < max_num; ++i)
        {
            cout << a[i];
            for (int j = i + max_num; j < n; j += max_num)
                cout << ' ' << a[j];
            cout << endl;
        }
        cout << endl;
    }
    system("pause");
    return 0;
}