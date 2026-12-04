#include <cmath>
#include <iostream>
#include <vector>
using namespace std;

int main()
{
    bool check = true;
    vector<long long> arr;
    arr.push_back(2);
    for (long long i = 3; i <= pow(2, 16); ++i)
    {
        check = true;
        for (long long j = 2; j <= sqrt(i); ++j)
        {
            if (i % j == 0)
            {
                check = false;
                break;
            }
        }
        if (check)
            arr.push_back(i);
    }

    long long n;
    while (cin >> n && n)
    {
        cout << n << " = ";
 
        check = true;
        for (size_t i = 0; arr[i] <= n; ++i)
        {
            if (n != arr[i])

                while (n % arr[i] == 0)
                {
                    check = false;
                    cout << " x " << arr[i];
                    n /= arr[i];
                }

            if (n == arr[i])
            {
                if (!check)
                    cout << " x " << n << endl;
                else
                    cout << n << endl;
                break;
            }
        }
    }
    return 0;
}