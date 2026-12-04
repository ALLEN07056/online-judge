#include <iostream>
#include <vector>
using namespace std;

int main()
{
    vector<long long> a;
    long long n;
    int count = 1;
    long long ans;
    while (cin >> n)
    {
        a.push_back(n);
        for (size_t j = a.size() - 1; j > 0; --j)
            if (a[j] < a[j - 1])
            {
                long long temp = a[j];
                a[j] = a[j - 1];
                a[j - 1] = temp;
            }

        if (count++ % 2 == 0)
            ans = (a[a.size() / 2] + a[(a.size() - 1) / 2]) / 2;
        else
            ans = a[a.size() / 2];

        cout << ans << endl;
    }
    system("pause");
    return 0;
}
