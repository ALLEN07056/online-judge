#include <iostream>
#include <set>
using namespace std;

int main()
{
    int kase, c, tmp;
    while (cin >> kase && kase)
    {
        long long total = 0;
        multiset<long long> s;
        while (kase--)
        {
            cin >> c;
            for (int i = 0; i < c; ++i)
            {
                cin >> tmp;
                s.insert(tmp);
            }
            total += *s.rbegin() - *s.begin();
            s.erase(s.begin());
            s.erase(--s.end());
        }
        cout << total << endl;
    }

    system("pause");
    return 0;
}