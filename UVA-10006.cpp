#include <cmath>
#include <iostream>
using namespace std;

bool is_prime(int n)
{
    for (int i = 2; i <= sqrt(n); ++i)
        if (n % i == 0)
            return false;
    return true;
}

long long big_mod(long long b, long long p, long long m)
{
    if (p == 0)
        return 1;
    if (p == 1)
        return b;

    long long a = big_mod(b, p / 2, m);
    if (p % 2) // 1 = true
        return (((a * a) % m) * b) % m;
    else
        return (a * a) % m;
}

int main()
{
    long long n;

    while (cin >> n && n)
    {
        bool check = false;
        if (is_prime(n))
        {
            cout << n << " is normal." << endl;
            continue;
        }
        else
        {
            for (long long i = 2; i < n; ++i)
            {
                if (i != big_mod(i, n, n))
                {
                    cout << n << " is normal." << endl;
                    check = true;
                    break;
                }
            }
        }
        if (!check)
            cout << "The number " << n << " is a Carmichael number." << endl;
    }
    system("pause");
    return 0;
}