#include <iostream>
using namespace std;
int main()
{
    int n;
    while (cin >> n && n)
    {
        int ans = 0;
        for (int i = 0; i < n; ++i)
        {
            if (i % 2 == 0)
                ans += 1;
            else
                ans += 2;
        }
        cout << ans << endl;
    }

    system("pause");
    return 0;
}