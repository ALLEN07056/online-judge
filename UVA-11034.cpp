#include <iostream>
#include <queue>
using namespace std;

int c, l, m, tmp;
int times, now,len;
string s;

int main()
{
    cin >> c;
    while (c--)
    {
        cin >> l >> m;
        l *= 100;
        queue<int> q[2];
        for (int i = 0; i < m; ++i)
        {
            cin >> tmp >> s;
            if (s == "left")
                q[0].emplace(tmp);
            else
                q[1].emplace(tmp);
        }

        now = times = 0;
        while (!q[0].empty() || !q[1].empty())
        {
            len = l;
            while(!q[now].empty()&&q[now].front()<=len)
            {
                len -= q[now].front();
                q[now].pop();
            }
            now ^= 1;
            times += 1;
        }
        cout << times << endl;
    }
    system("pause");
    return 0;
}
