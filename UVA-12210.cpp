#include <algorithm>
#include <iostream>
using namespace std;

int b, s, ks = 1;
int bachelor[10000];
int spinster[10000];

int main()
{
    while (cin >> b >> s && b && s)
    {
        for (int i = 0; i < b; ++i)
            cin >> bachelor[i];
        for (int i = 0; i < s; ++i)
            cin >> spinster[i];

        cout << "Case " << ks++ << ": ";
        if (b <= s)
            cout << "0\n";
        else
        {
            sort(bachelor, bachelor + b);
            cout << b - s << ' ' << bachelor[0] << endl;
        }
    }
    system("pause");
    return 0;
}