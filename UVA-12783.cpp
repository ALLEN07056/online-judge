#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;

vector<vector<int>> par;
vector<int> d;
vector<int> low;
vector<pair<int, int>> result;
int n, c;
int u, v;
int timer;

void bridge(int pi, int u)
{
    timer += 1;
    d[u] = low[u] = timer;
    for (int i = 0; i < par[u].size(); ++i)
    {
        int v = par[u][i];
        if(d[v]==0)
        {
            bridge(u, v);
            low[u] = min(low[u], low[v]);
            if(low[v]==d[v])
                result.push_back({min(u, v), max(u, v)});
        }
        else if(v!=pi)
            low[u] = min(low[u], d[v]);
    }
}

int main()
{
    while (cin >> n >> c &&(n||c))
    {
        par.assign(n, vector<int>());
        d.assign(n, 0);
        low.assign(n, 0);
        result.clear();

        for (int i = 0; i < c;++i)
        {
            cin >> u >> v;
            par[u].push_back(v);
            par[v].push_back(u);
        }

        timer = 0;
        for (int i = 0; i < n;++i)
            if(d[i]==0)
                bridge(-1, i);
        sort(result.begin(), result.end());
        cout << result.size();
        for (int i = 0; i < result.size();++i)
            cout << ' ' << result[i].first << ' ' << result[i].second;
        cout << endl;
    }

    return 0;
}