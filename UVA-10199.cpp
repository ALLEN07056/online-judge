#include <algorithm>
#include <iostream>
#include <map>
#include <vector>
using namespace std;

map<string, int> name_to_id;
map<int, string> id_to_name;
vector<vector<int>> par;
vector<int> d;
vector<int> low;
vector<string> result;
int n, m, ks = 1;
int timer;
string a, b;

//
// (low[v] >= d[u])
//

void articulation_point(int pi, int u)
{
    timer += 1;
    d[u] = low[u] = timer;
    bool cut = false;
    int child = 0;
    for (int i = 0; i < par[u].size(); ++i)
    {
        int v = par[u][i];
        if (d[v] == 0)
        {
            articulation_point(u, v);
            child += 1;
            low[u] = min(low[u], low[v]);
            if (low[v] >= d[u])
                cut = true;
        }
        else if (v != pi)
            low[u] = min(low[u], d[v]);
    }

    if ((child > 1 || pi != -1) && cut)
        result.push_back(id_to_name[u]);
}

int main()
{
    while (cin >> n && n)
    {
        if (ks != 1)
            cout << endl;
            
        par.assign(n, vector<int>());
        d.assign(n, 0);
        low.assign(n, 0);
        name_to_id.clear();
        id_to_name.clear();

        for (int i = 0; i < n; ++i)
        {
            cin >> a;
            name_to_id[a] = i;
            id_to_name[i] = a;
        }
        cin >> m;
        for (int i = 0; i < m; ++i)
        {
            cin >> a >> b;
            par[name_to_id[a]].push_back(name_to_id[b]);
            par[name_to_id[b]].push_back(name_to_id[a]);
        }

        result.clear();
        timer = 0;
        for (int i = 0; i < n; ++i)
            if (d[i] == 0)
                articulation_point(-1, i);

        sort(result.begin(), result.end());
        cout << "City map #" << ks++ << ": " << result.size() << " camera(s) found" << endl;
        for (int i = 0; i < result.size(); ++i)
            cout << result[i] << endl;
    }

    system("pause");
    return 0;
}