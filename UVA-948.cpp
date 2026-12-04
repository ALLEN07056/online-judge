#include <iostream>
using namespace std;

int main()
{
    int kase;
    cin >> kase;

    //只會從fib[2]開始使用
    int fib[40] = {0, 1};
    for (int i = 2; i < 40; ++i)
        fib[i] = fib[i - 1] + fib[i - 2];

    for (int k = 0; k < kase; ++k)
    {
        int init;
        cin >> init;
        cout << init << " = ";

        int check = 0;
        for (int i = 39; i >= 2; --i)
        {
            if (init - fib[i] >= 0)
            {
                cout << "1";
                init -= fib[i];
                check = 1;
            }
            else if (check == 1)
                cout << "0";
        }
        cout << " (fib)" << endl;
    }

    // system("pause");
    return 0;
}