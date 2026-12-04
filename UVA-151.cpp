#include <iostream>
using namespace std;

int main()
{
    //目標是13，因1都會先被削掉，可簡化成只有N-1個的環
    int N;

    while (cin >> N && N)
    {
        for (int m = 1;; m++)
        {
            int ans = 0;
            for (int n = 1; n < N; ++n)
            {
                ans = (ans + m) % n;
            }
            if (ans == 11) //因編號是從0開始，0~N-1，所以要再-1
            {
                cout << m << endl;
                break;
            }
        }
    }
    system("pause");
    return 0;
}