#include <iostream>
using namespace std;

int main()
{
    int a, check, total;
    while (cin >> a)
    {
        total = 0;
        for (int i = 1; total < a; ++i)
        {
            total += i;
            check = i;
        }
        cout << "TERM " << a << " IS ";
        if (check % 2 == 0)
            cout << check - (total - a) << "/" << 1 + (total - a) << endl;
        else
            cout << 1 + (total - a) << "/" << check - (total - a) << endl;
    }
    system("pause");
    return 0;
}