#include <climits>
#include <iostream>
#include <queue>
using namespace std;

int n, ks = 1;
int s, t, e;
int x, y, c;
int num[101][101];
int d[101];
int cf, maxflow;

void bfs()
{
    for (int i = 1; i <= n; ++i)
        d[i] = INT_MAX;
    d[s] = 0;
    queue<int> q;
    q.push(s);
    while (!q.empty())
    {
        int u = q.front();
        q.pop();
        for (int v = 1; v <= n; ++v)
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
    for (int v = 1; v <= n; ++v)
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
            cf = dfs(s, INT_MAX);
            if (cf == 0)
                break;
            maxflow += cf;
        }
    }
}

int main()
{
    while (cin >> n && n)
    {
        for (int i = 1; i <= n; ++i)
            for (int j = 1; j <= n; ++j)
                num[i][j] = 0;
        cin >> s >> t >> e;
        for (int i = 0; i < e; ++i)
        {
            cin >> x >> y >> c;
            num[x][y] += c;
            num[y][x] += c;
        }

        maxflow = 0;
        dinic();

        cout << "Network " << ks++ << endl;
        cout << "The bandwidth is " << maxflow << ".\n\n";
    }
    // system("pause");
    return 0;
}