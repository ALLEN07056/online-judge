#include <iostream>
using namespace std;

int main()
{
    unsigned long long N, M, total;
    while (cin >> N >> M && N && M)
    {
        cout << N << " things taken " << M << " at a time is ";
        total = 1;

        if (N - M >= M)
        {
            for (unsigned long long i = 1; i <= M; ++i)
            {
                total *= N--;
                total /= i;
            }
        }
        else
        {
            unsigned long long j = 1;
            for (unsigned long long i = N; i > M; --i)
            {
                total *= i;
                while ((j <= (N - M)) && (total % j == 0))
                {
                    total /= j;
                    j++;
                }
            }
            
        }

        cout << total << " exactly." << endl;
    }
    system("pause");
    return 0;
}