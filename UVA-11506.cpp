#include <climits>
#include <cstring>
#include <iostream>
#include <queue>
using namespace std;

int m, w;
int x, y, c;
int s = 1, t;
int num[101][101];
int d[101];
int cf, maxflow;

void bfs()
{
    memset(d, 0, sizeof(d));
    d[s] = 1;
    queue<int> q;
    q.push(s);
    while (!q.empty())
    {
        int u = q.front();
        q.pop();
        for (int v = 2; v <= t; ++v)
            if (num[u][v] > 0 && d[v] == 0)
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
        if (d[t] == 0)
            return;
        while (true)
        {
            cf = dfs(1, INT_MAX);
            if (cf == 0)
                break;
            maxflow += cf;
        }
    }
}

int main()
{
    while (cin >> m >> w && (m||w))
    {
        memset(num, 0, sizeof(num));
        t = m * 2;
        for (int i = 0; i < m - 2; ++i)
        {
            cin >> x >> c;
            num[x][x + m] = c;
            num[x + m][x] = c;
        }
        for (int i = 0; i < w; ++i)
        {
            cin >> x >> y >> c;
            num[x][y+m] = c;
            num[y][x+m] = c;
        }

        maxflow = 0;
        dinic();

        cout << maxflow << endl;
    }
    system("pause");
    return 0;
}