#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;

vector<vector<int>> par;
vector<int> d;
vector<int> low;
vector<int> articulation_p;
vector<pair<int, int>> result;
int n, m;
int u, v;
int timer;

//
// (low[v] >= d[u])
//

void articulation_point(int pi, int u)
{
    timer += 1;
    int child = 0;
    d[u] = low[u] = timer;

    for (int i = 0; i < par[u].size(); ++i)
    {
        int v = par[u][i];
        if (d[v] == 0)
        {
            child += 1;
            articulation_point(u, v);
            low[u] = min(low[u], low[v]);

            if (low[v] >= d[u] && (child > 1 || pi != -1))
                articulation_p[u] += 1;
        }
        else if (v != pi)
            low[u] = min(low[u], d[v]);
    }
}

bool cmp(pair<int, int> left, pair<int, int> right)
{
    return left.second == right.second ? left.first < right.first : left.second > right.second;
}

int main()
{
    while (cin >> n >> m && n && m)
    {
        par.assign(n, vector<int>());
        d.assign(n, 0);
        low.assign(n, 0);
        articulation_p.assign(n, 1);
        result.clear();

        while (cin >> u >> v && u != -1 && v != -1)
        {
            par[u].push_back(v);
            par[v].push_back(u);
        }

        timer = 0;
        for (int i = 0; i < n; ++i)
            if (d[i] == 0)
                articulation_point(-1, i);

        for (int i = 0; i < n; ++i)
            result.push_back({i, articulation_p[i]});

        sort(result.begin(), result.end(), cmp);

        for (int i = 0; i < m; ++i)
            cout << result[i].first << " " << result[i].second << endl;
        cout << endl;
    }
    system("pause");
    return 0;
}