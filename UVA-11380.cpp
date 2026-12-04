#include <climits>
#include <iostream>
#include <queue>
#include <cstring>
using namespace std;

int x, y, p;
char c;
int m[1802][1802];
int d[1802];
int n;
int s = 0, t;
int Move[5] = {1, 0, -1, 0, 1};
int cf, maxflow;

void bfs()
{
    memset(d, 0, sizeof(d));
    d[0] = 1;
    queue<int> q;
    q.push(0);
    while (!q.empty())
    {
        int u = q.front();
        q.pop();
        for (int v = 1; v <= t; ++v)
            if (m[u][v] > 0 && d[v] == 0)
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
    for (int v = 0; v <= t; ++v)
        if (m[u][v] > 0 && d[v] == d[u] + 1)
        {
            cf = dfs(v, min(df, m[u][v]));
            if (cf > 0)
            {
                m[u][v] -= cf;
                m[v][u] += cf;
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
            cf = dfs(0, INT_MAX);
            if (cf == 0)
                break;
            maxflow += cf;
        }
    }
}

int main()
{
    while (cin >> x >> y >> p)
    {
        memset(m, 0, sizeof(m));
        n = x * y;
        t = n * 2 + 1;
        for (int i = 0; i < x; ++i)
            for (int j = 0; j < y; ++j)
            {
                cin >> c;
                int u = i * y + j + 1;
                switch (c)
                {
                case '*':
                    m[0][u] = 1;
                    m[u][u + n] = 1;
                    break;
                case '.':
                    m[u][u + n] = 1;
                    break;
                case '@':
                    m[u][u + n] = INT_MAX;
                    break;
                case '#':
                    m[u + n][t] = p;
                    m[u][u + n] = INT_MAX;
                    break;
                }

                for (int k = 0; k < 4; ++k)
                {
                    int dx = i + Move[k];
                    int dy = j + Move[k + 1];
                    if (dx < 0 || dy < 0 || dx >= x || dy >= y)
                        continue;
                    m[u + n][dx * y + dy + 1] = INT_MAX;
                }
            }

        maxflow = 0;
        dinic();

        cout << maxflow << endl;
    }
    system("pause");
    return 0;
}