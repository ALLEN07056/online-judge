#include <algorithm>
#include <iostream>
using namespace std;

int n, m;
int knight[20001];
int dragon[20001];
int result;

int main()
{
    while (cin >> n >> m && n && m)
    {
        for (int i = 0; i < n; ++i)
            cin >> dragon[i];
        for (int i = 0; i < m; ++i)
            cin >> knight[i];

        sort(dragon, dragon + n);
        sort(knight, knight + m);

        result = 0;
        int i = 0, j = 0;
        for (; i < m && j < n; ++i)
            if (knight[i] >= dragon[j])
            {
                result += knight[i];
                j += 1;
            }

        if (j < n)
            cout << "Loowater is doomed!\n";
        else
            cout << result << endl;
    }
    system("pause");
    return 0;
}