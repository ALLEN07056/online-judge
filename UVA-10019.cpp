#include <iostream>
using namespace std;

int main()
{
    int kase;
    cin >> kase;

    int two[30] = {1};
    for (int i = 1; i < 30; ++i)
        two[i] = two[i - 1] * 2;

    for (int k = 0; k < kase; ++k)
    {
        int N,H;
        cin >> N;
        H = N;
        int dec = 0;
        for (int i = 29; i >= 0;--i)
        {

            if (N>=two[i])
            {
                N -= two[i];
                dec += 1;
            }
        }

        int q = 1;
        int he = 0;
        while (H>0)
        {
            he += (H % 10)*q;
            H /= 10;
            q *= 16;
        }
        int hex = 0;
        for (int i = 29; i >= 0;--i)
        {
            if (he>=two[i])
            {
                he -= two[i];
                hex += 1;
            }
        }

        cout << dec << " " << hex << endl;
    }

    // system("pause");
    return 0;
}