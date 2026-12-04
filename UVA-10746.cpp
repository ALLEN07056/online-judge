#include <climits>
#include <cstring>
#include <iomanip>
#include <iostream>
#include <queue>
using namespace std;

int n, m;
double cost[42][42];
double d[42];
int cap[42][42];
int pi[42];
bool inq[42];
int s = 0, t;
int cf;
double mincost;

void SPFA()
{
    memset(inq, false, sizeof(inq));
    fill(d, d + t + 1, LLONG_MAX);
    fill(pi, pi + t + 1, -1);
    d[s] = 0.0;
    queue<int> q;
    q.push(s);
    inq[s] = true;
    while (!q.empty())
    {
        int u = q.front();
        q.pop();
        inq[u] = false;
        for (int v = 0; v <= t; ++v)
            if (cap[u][v] > 0 && d[v] > d[u] + cost[u][v])
            {
                d[v] = d[u] + cost[u][v];
                pi[v] = u;
                if (!inq[v])
                {
                    q.push(v);
                    inq[v] = true;
                }
            }
    }
}

void SSP()
{
    while (true)
    {
        SPFA();
        if (d[t] == LLONG_MAX)
            return;

        mincost += d[t];
        int v = t;
        while (v != s)
        {
            cap[pi[v]][v] -= 1;
            cap[v][pi[v]] += 1;
            v = pi[v];
        }
    }
}

int main()
{
    while (cin >> n >> m && (n || m))
    {
        memset(cap, 0, sizeof(cap));
        memset(cost, 0.0, sizeof(cost));
        t = n + m + 1;

        for (int i = 1; i <= n; ++i)
            cap[s][i] = 1;
        for (int i = n + 1; i < t; ++i)
            cap[i][t] = 1;

        for (int i = 1; i <= n; ++i)
            for (int j = n + 1; j < t; ++j)
            {
                cin >> mincost;
                cost[i][j] = mincost;
                cost[j][i] = -mincost;
                cap[i][j] = 1;
            }

        mincost = 0;
        SSP();

        cout << setprecision(2) << fixed << mincost / n + 1e-9 << endl;
    }

    system("pause");
    return 0;
}