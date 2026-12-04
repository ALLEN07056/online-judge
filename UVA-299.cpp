#include <iostream>
using namespace std;

void swap(int &a, int &b)
{
    int temp = a;
    a = b;
    b = temp;
}

int main()
{
    int kase;
    cin >> kase;
    while (kase--)
    {
        int num;
        cin >> num;
        int a[num];
        for (int i = 0; i < num; ++i)
            cin >> a[i];

        int ans = 0;
        for (int i = 0; i < num - 1; ++i)
            for (int j = 0; j < num - 1; ++j)
                if (a[j] > a[j + 1])
                {
                    swap(a[j], a[j + 1]);
                    ans += 1;
                }

        cout << "Optimal train swapping takes " << ans << " swaps." << endl;
    }
    system("pause");
    return 0;
}