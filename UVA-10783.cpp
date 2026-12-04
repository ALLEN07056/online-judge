#include <iostream>
using namespace std;

int main()
{
    int kase;

    cin >> kase;
    for (int j = 1; j <= kase;++j)
    {
        int a, b;
        int total = 0;
        cin >> a >> b;
        if (a%2==0)
            a += 1;
        if (b%2==0)
            b -= 1;
        for (; a <= b;a+=2)
        {
            total += a;
        }
        cout << "Case "<<j<<": "<<total << endl;
    }
    system("pause");
    return 0;
}