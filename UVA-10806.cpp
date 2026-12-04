#include <climits>
#include <cstring>
#include <iostream>
#include <queue>
#include <vector>
using namespace std;

int n, m;
int x, y, w;
vector<vector<int>> edge;
int cap[102][102];
int flow[102][102];
int cost[102][102];
int d[102];
int pi[102];
bool inq[102];
int s = 0, t;
int maxflow, mincost;

void SPFA()
{
    fill(d, d + t + 1, INT_MAX);
    fill(pi, pi + t + 1, -1);
    memset(inq, false, sizeof(inq));
    d[s] = 0;
    queue<int> q;
    q.push(s);
    inq[s] = true;
    while (!q.empty())
    {
        int u = q.front();
        q.pop();
        inq[u] = false;
        for (int i = 0; i < edge[u].size(); ++i)
        {
            int v = edge[u][i];
            if (cap[u][v] > flow[u][v] && d[v] > d[u] + cost[u][v])
            {
                d[v] = d[u] + cost[u][v];
                pi[v] = u;
                if (!inq[v])
                {
                    q.push(v);
                    inq[v] = true;
                }
            }
            if (flow[v][u] > 0 && d[v] > d[u] - cost[v][u])
            {
                d[v] = d[u] - cost[u][v];
                pi[v] = u;
                if (!inq[v])
                {
                    q.push(v);
                    inq[v] = true;
                }
            }
        }
    }
}

void SSP()
{
    while (true)
    {
        SPFA();
        if (d[t] == INT_MAX)
            return;

        maxflow += 1;
        mincost += d[t];
        int v = t;
        while (v != s)
        {
            flow[pi[v]][v] += 1;
            flow[v][pi[v]] -= 1;
            v = pi[v];
        }
    }
}

int main()
{
    while (cin >> n && n)
    {
        cin >> m;
        t = n + 1;
        edge.assign(n + 2, vector<int>());
        memset(cap, 0, sizeof(cap));
        memset(flow, 0, sizeof(flow));
        memset(cost, 0, sizeof(cost));

        for (int i = 0; i < m; ++i)
        {
            cin >> x >> y >> w;
            cap[x][y] = cap[y][x] = 1;
            cost[x][y] = cost[y][x] = w;
            edge[x].push_back(y);
            edge[y].push_back(x);
        }
        cap[s][1] = 2;
        edge[s].push_back(1);

        cap[n][t] = 2;
        edge[n].push_back(t);

        maxflow = 0;
        mincost = 0;
        SSP();

        if (maxflow != 2)
            cout << "Back to jail\n";
        else
            cout << mincost << endl;
    }

    system("pause");
    return 0;
}