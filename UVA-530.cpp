#include <iostream>
using namespace std;

int main()
{
    int n, k;
    long long ans;
    while (cin >> n >> k && (n || k))
    {
        ans = 1;
        if (k > (n / 2))
            k = n - k;
        for (int i = 0; i < k; ++i)
        {
            ans *= (n - i);
            ans /= (i + 1);
        }
        cout << ans << endl;
    }

    return 0;
}