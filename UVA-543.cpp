#include <cmath>
#include <iostream>
#include <vector>
using namespace std;

int main()
{
    int a;
    bool check;
    vector<int> prime;
    for (int i = 3; i < 1000000; i+=2)
    {
        check = true;
        for (int j = 3; j <= sqrt(i); j += 2)
            if (i % j == 0)
            {
                check = false;
                break;
            }
        if (check)
            prime.push_back(i);
    }

    while (cin >> a && a)
    {
        check = true;
        int j;
        for (int i = 0; prime[i] < a; ++i)
        {
            check = true;
            for (j = 3; j <= sqrt(a - prime[i]); j+=2)
                if ((a - prime[i]) % j == 0)
                {
                    check = false;
                    break;
                }

            if (check)
            {
                cout << a << " = " << prime[i] << " + " << a-prime[i] << endl;
                check = false;
                break;
            }
        }
        if (check)
            cout << "Goldbach's conjecture is wrong." << endl;
    }
    system("pause");
    return 0;
}
