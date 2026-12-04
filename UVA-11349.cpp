#include <iostream>
using namespace std;

int main()
{
    int kase;
    cin >> kase;
    for (int k = 0; k < kase; ++k)
    {
        char N, equal;
        int n;
        cin >> N >> equal >> n;
        long long arr[n][n] = {0};
        for (int i = 0; i < n; ++i)
            for (int j = 0; j < n; ++j)
                cin >> arr[i][j];

        bool is = true;
        for (int i = 0; i < n; ++i)
            for (int j = 0; j < n; ++j)
            {
                if (arr[i][j] != arr[(n - 1) - i][(n - 1) - j] || arr[i][j]<0)
                {
                    is = false;
                    break;
                }
            }

        if (is)
            cout << "Test #" << k + 1 << ": Symmetric." << endl;
        else
            cout << "Test #" << k + 1 << ": Non-symmetric." << endl;
    }

    //system("pause");
    return 0;
}