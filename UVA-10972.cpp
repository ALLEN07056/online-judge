#include <iostream>
#include <map>
#include <vector>
using namespace std;

vector<vector<int>> par;
vector<int> d;
vector<int> low;
map<int, int> bdg_num; // connected bridge num

int n, m;
int x, y;
int timer;
int con, con0, con1;

void bridge_connected(int pi, int u)
{
    timer += 1;
    d[u] = low[u] = timer;
    for (int i = 0; i < par[u].size(); ++i)
    {
        int v = par[u][i];
        if (d[v] == 0)
        {
            bridge_connected(u, v);
            low[u] = min(low[u], low[v]);
            if (low[v] > d[u])
                con += 1;
        }
        else if (v != pi)
            low[u] = min(low[u], d[v]);
    }
}

int main()
{
    while (cin >> n >> m)
    {
        par.assign(n, vector<int>());
        d.assign(n, 0);
        low.assign(n, 0);
        bdg_num.clear();

        while (m--)
        {
            cin >> x >> y;
            par[x - 1].push_back(y - 1);
            par[y - 1].push_back(x - 1);
        }

        timer = 0;
        con = con0 = con1 = 0;
        for (int i = 0; i < n; ++i)
            if (d[i] == 0)
            {
                bridge_connected(-1, i);
                con += 1;
            }

        if (con == 1) // graph only one component
            cout << "0" << endl;
        else
        {
            for (int u = 0; u < n; ++u)
            {
                bdg_num[low[u]] += 0;
                for (int i = 0; i < par[u].size(); ++i)
                {
                    int v = par[u][i];
                    if (low[u] != low[v])
                        bdg_num[low[u]] += 1;
                }
            }
            for (auto &r : bdg_num)
            {
                if (r.second == 0)
                    con0 += 1;
                else if (r.second == 1)
                    con1 += 1;
            }
            cout << con0 + (con1 + 1) / 2 << endl;
        }
    }
    system("pause");
    return 0;
}