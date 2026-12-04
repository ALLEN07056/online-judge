#include <iostream>
using namespace std;

int main()
{
    int kase;
    cin >> kase;
    while (kase--)
    {
        int days, num;
        cin >> days >> num;
        int day[days + 1] = {0};
        int pat[num];
        int ans = 0;
        for (int i = 0; i < num; ++i)
        {
            cin >> pat[i];
            int temp = 0;
            while (temp + pat[i] <= days)
            {
                temp += pat[i];
                day[temp] = 1;
            }
        }
        for (int i = 1; i <= days; ++i)
        {
            if (day[i] == 1)
                if (i % 7 != 0 && i % 7 != 6)
                    ans++;
        }
        cout << ans << endl;
    }

    system("pause");
    return 0;
}