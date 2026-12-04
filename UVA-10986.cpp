#include <climits>
#include <iostream>
#include <queue>
#include <vector>
using namespace std;

struct val
{
    int p;
    int weight;

    bool operator>(const val &r) const
    {
        return this->weight > r.weight;
    }
};

int T, ks = 1;
int n, m, s, t;
int x, y, weight;
vector<vector<val>> par;
vector<int> d;
vector<bool> visit;
priority_queue<val, vector<val>, greater<val>> q;

void dijkstra()
{
    d[s] = 0;
    q.push({s, d[s]});

    while (!q.empty())
    {
        auto [u, du] = q.top();
        q.pop();
        visit[u] = true;

        for (int i = 0; i < par[u].size(); ++i)
        {
            auto [v, wuv] = par[u][i];
            if (!visit[v] && d[v] > du + wuv)
            {
                d[v] = du + wuv;
                q.push({v, d[v]});
            }
        }
    }
}

int main()
{
    cin >> T;
    while (T--)
    {
        cin >> n >> m >> s >> t;
        par.assign(n, vector<val>());
        d.assign(n, INT_MAX);
        visit.assign(n, false);
        q = priority_queue<val, vector<val>, greater<val>>();

        for (int i = 0; i < m; ++i)
        {
            cin >> x >> y >> weight;
            par[x].push_back({y, weight});
            par[y].push_back({x, weight});
        }

        dijkstra();
        cout << "Case #" << ks++ << ": ";
        if (d[t] == INT_MAX)
            cout << "unreachable\n";
        else
            cout << d[t] << endl;
    }
    system("pause");
    return 0;
}