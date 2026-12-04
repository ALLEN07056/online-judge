#include <climits>
#include <iostream>
#include <tuple>
#include <unordered_set>
#include <vector>
using namespace std;

int n, m;
int w, y;
vector<tuple<int, int, int>> edge;
vector<vector<int>> par;
vector<int> d;
vector<int> energy;
unordered_set<int> s;

void dfs(int u)
{
    s.insert(u);
    for (int i = 0; i < par[u].size(); ++i)
        if (!s.count(par[u][i]))
            dfs(par[u][i]);
}

bool bellman_ford()
{
    d[0] = 100;

    for (int i = 0; i < n - 1; ++i)
        for (auto &[u, v, w] : edge)
            if (d[u])
                d[v] = max(d[v], d[u] + w);

    for (auto &[u, v, w] : edge)
        if (d[u] && d[v] < d[u] + w)
        {
            if (s.count(v))
                return true;
            d[v] = d[u] + w;
        }

    return d[n-1];
}

int main()
{
    while (cin >> n && n != -1)
    {
        edge.clear();
        par.assign(n, vector<int>());
        d.assign(n, 0);
        energy.assign(n, 0);
        s.clear();
        for (int x = 0; x < n; ++x)
        {
            cin >> w >> m;
            energy[x] = w;
            while (m--)
            {
                cin >> y;
                edge.push_back({x, y - 1, w});
                par[y - 1].push_back(x);
            }
        }

        dfs(n - 1);

        if (bellman_ford())
            cout << "winnable" << endl;
        else
            cout << "hopeless" << endl;
    }
    system("pause");
    return 0;
}