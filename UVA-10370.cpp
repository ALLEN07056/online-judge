#include <iomanip>
#include <iostream>
using namespace std;

int main()
{
    int kase;
    cin >> kase;
    while (kase--)
    {
        int k;
        cin >> k;
        double total = 0;
        double temp[k];
        double ans = 0;
        for (int i = 0; i < k; ++i)
        {
            cin >> temp[i];
            total += temp[i];
        }
        total /= (double)k;
        for (int i = 0; i < k; ++i)
            if (temp[i] > total)
                ans += 1;

        cout << fixed << setprecision(3) << (ans / (double)k) * 100<<"%" << endl;
    }
    system("pause");
    return 0;
}