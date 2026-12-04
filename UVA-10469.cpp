#include <cmath>
#include <iostream>
using namespace std;

int main()
{

    long long a, b, ans;
    while (cin >> a >> b)
    {
        int A[32] = {0};
        int B[32] = {0};
        ans = 0;
        for (long long i = 31; i >= 0; --i)
        {
            if (pow(2, i) <= a)
            {
                a -= pow(2, i);
                A[i] = 1;
            }
            if (pow(2, i) <= b)
            {
                b -= pow(2, i);
                B[i] = 1;
            }
        }
        for (long long i = 0; i < 32; ++i)
        {
            ans += pow(2, i) * ((A[i] + B[i]) % 2);
        }
        cout << ans << endl;
    }
    system("pause");
    return 0;
}