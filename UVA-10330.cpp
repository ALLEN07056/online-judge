#include <climits>
#include <iostream>
#include <queue>
#include <vector>
using namespace std;

int n, e;
int c, x, y, t;
int B, D;
vector<vector<int>> num;
vector<int> d;
int cf, maxflow;

void bfs()
{
    d.assign(t + 1, INT_MAX);
    d[0] = 0;
    queue<int> q;
    q.push(0);
    while (!q.empty())
    {
        int u = q.front();
        q.pop();
        for (int v = 1; v <= t; ++v)
            if (num[u][v] > 0 && d[v] == INT_MAX)
            {
                d[v] = d[u] + 1;
                q.push(v);
            }
    }
}

int dfs(int u, int df)
{
    if (u == t)
        return df;
    for (int v = 1; v <= t; ++v)
        if (num[u][v] > 0 && d[v] == d[u] + 1)
        {
            cf = dfs(v, min(df, num[u][v]));
            if (cf > 0)
            {
                num[u][v] -= cf;
                num[v][u] += cf;
                return cf;
            }
        }
    return 0;
}

void dinic()
{
    while (true)
    {
        bfs();
        if (d[t] == INT_MAX)
            return;
        while (true)
        {
            cf = dfs(0, INT_MAX);
            if (cf == 0)
                break;
            maxflow += cf;
        }
    }
}

int main()
{
    while (cin >> n)
    {
        t = n * 2 + 1;
        num.assign(t + 1, vector<int>(t + 1, 0));
        maxflow = 0;

        for (int i = 1; i <= n; ++i)
        {
            cin >> c;
            num[i][i + n] = c;
        }

        cin >> e;
        for (int i = 0; i < e; ++i)
        {
            cin >> x >> y >> c;
            num[x + n][y] += c;
        }

        cin >> B >> D;
        for (int i = 0; i < B; ++i)
        {
            cin >> x;
            num[0][x] = INT_MAX;
        }
        for (int i = 0; i < D; ++i)
        {
            cin >> y;
            num[y + n][t] = INT_MAX;
        }

        dinic();

        cout << maxflow << endl;
    }
    system("pause");
    return 0;
}