#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;

vector<vector<int>> par;
vector<int> d;
vector<int> low;
vector<pair<int, int>> result;
int n;
int u, v, m;
int timer;
char c;

void bridge(int pi, int u)
{
    timer += 1;
    d[u] = low[u] = timer;
    for (int i = 0; i < par[u].size(); ++i)
    {
        int v = par[u][i];
        if (d[v] == 0)
        {
            bridge(u, v);
            low[u] = min(low[u], low[v]);
            if (low[v] == d[v])
                result.push_back({min(u, v), max(u, v)});
        }
        else if (v != pi)
            low[u] = min(low[u], d[v]);
    }
}

int main()
{
    while (cin >> n)
    {
        par.assign(n, vector<int>());
        d.assign(n, 0);
        low.assign(n, 0);
        result.clear();
        for (int i = 0; i < n; ++i)
        {
            cin >> u >> c >> m >> c;
            for (int j = 0; j < m; ++j)
            {
                cin >> v;
                par[u].push_back(v);
            }
        }

        timer = 0;
        for (int i = 0; i < n; ++i)
            if (d[i] == 0)
                bridge(-1, i);

        sort(result.begin(), result.end());
        cout << result.size() << " critical links\n";
        for (int i = 0; i < result.size(); ++i)
            cout << result[i].first << " - " << result[i].second << endl;
        cout << endl;
    }

    system("pause");
    return 0;
}
