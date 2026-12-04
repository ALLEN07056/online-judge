#include <iostream>
#include <queue>
#include <vector>
using namespace std;

int E, N, T;
int x, y;
int u, v;
vector<vector<int>> par;
vector<int> d;
vector<int> day;
queue<int> q;
int day_num, date;

void bfs(int st)
{
    q.emplace(st);
    d[st] = 0;

    while (!q.empty())
    {
        u = q.front();
        q.pop();
        for (int i = 0; i < par[u].size(); ++i)
        {
            v = par[u][i];
            if (d[v] == 0 && v != st)
            {
                d[v] = d[u] + 1;
                q.emplace(v);
                day[d[v]] += 1;
            }
        }
    }
}

int main()
{
    cin >> E;
    par.assign(E, vector<int>());
    for (int i = 0; i < E; ++i)
    {
        cin >> N;
        while (N--)
        {
            cin >> y;
            par[i].push_back(y);
        }
    }

    cin >> T;
    while (T--)
    {
        d.assign(E, 0);
        day.assign(E, 0);
        q = queue<int>();

        cin >> x;
        bfs(x);

        day_num = date = 0;
        for (int i = 0; i < E; ++i)
            if (day[i] > day_num)
            {
                day_num = day[i];
                date = i;
            }

        cout << day_num;
        if (day_num != 0)
            cout << " " << date;
        cout << endl;
    }

    system("pause");
    return 0;
}