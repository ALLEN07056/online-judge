#include <iostream>
using namespace std;

int main()
{
    int num;
    int kase = 1;
    while (cin >> num)
    {
        int arr[num] = {0};
        int a[20001] = {0};

        for (int i = 0; i < num; ++i)
        {
            cin >> arr[i];
        }

        bool ans = false;

        for (int i = 0; i < num; ++i)
        {
            if (ans)
                break;
            for (int j = i; j < num; ++j)
            {
                if (a[arr[i] + arr[j]] == 0 && arr[i] <= arr[j])
                    a[arr[i] + arr[j]] = 1;
                else
                {
                    ans = true;
                    break;
                }
            }
        }
        if (ans)
            cout << "Case #" << kase << ": It is not a B2-Sequence." << endl
                 << endl;
        else
            cout << "Case #" << kase << ": It is a B2-Sequence." << endl
                 << endl;
        kase += 1;
    }

    // system("pause");
    return 0;
}