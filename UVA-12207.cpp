#include <iostream>
#include <list>
using namespace std;

int ks = 1;
int p, c, x;
char state;
int main()
{
    while (cin >> p >> c && p && c)
    {
        list<int> l;
        for (int i = 0; i < min(p, c); ++i)
            l.emplace_back(i + 1);
        cout << "Case " << ks++ << ":\n";
        for (int i = 0; i < c; ++i)
        {
            cin >> state;
            if (state == 'N')
            {
                cout << l.front() << endl;
                l.emplace_back(l.front());
                l.pop_front();
            }
            else
            {
                cin >> x;
                for (list<int>::iterator it = l.begin(); it != l.end(); ++it)
                {
                    if (*it == x)
                    {
                        l.erase(it);
                        break;
                    }
                }
                l.emplace_front(x);
            }
        }
    }

    system("pause");
    return 0;
}
