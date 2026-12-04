#include <iostream>
#include <vector>

using namespace std;

int main()
{
    vector<int> prime;
    bool check;
    for (int i = 2; i < 32768; ++i)
    {
        check = true;
        for (int j = 2; j <= i / 2; ++j)
            if (i % j == 0)
            {
                check = false;
                break;
            }
        if (check)
            prime.push_back(i);
    }

    int a, pair;
    while (cin >> a && a)
    {
        pair = 0;

        for (size_t i = 0; prime[i] <= a / 2; ++i)
        {
            check = true;

            for (int j = 2; j < a - prime[i]; ++j)
            {
                if ((a - prime[i]) % j == 0)
                {
                    check = false;
                    break;
                }
            }

            if (check)
                pair += 1;
        }
       cout << pair << endl;
    }

    system("pause");
    return 0;
}