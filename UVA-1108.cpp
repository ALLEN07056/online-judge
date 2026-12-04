#include <iostream>
#include <map>
#include <set>
#include <stack>
#include <vector>
using namespace std;

map<int, vector<int>> par;
vector<int> d;
vector<int> low;
set<int> cut;
vector<vector<int>> component;
stack<int> s;

int n, ks = 1;
int u, v;
int timer;
int w;
int cut_num;
long long result;

//
// (low[v] >= d[u])
//

void biconnected_and_articulation_point(int pi, int u)
{
    timer += 1;
    d[u] = low[u] = timer;
    int child = 0;
    s.push(u);

    for (int i = 0; i < par[u].size(); ++i)
    {
        int v = par[u][i];
        if (d[v] == 0)
        {
            child += 1;
            biconnected_and_articulation_point(u, v);
            low[u] = min(low[u], low[v]);
            if (low[v] >= d[u])
            {
                // biconnected
                component.push_back(vector<int>());
                do
                {
                    w = s.top();
                    component.back().push_back(w);
                    s.pop();
                } while (w != v);
                component.back().push_back(u);
                // cut
                if (pi != -1 || child > 1)
                    cut.insert(u);
            }
        }
        else if (v != pi)
            low[u] = min(low[u], d[v]);
    }
}

int main()
{
    while (cin >> n && n)
    {
        par.clear();

        for (int i = 0; i < n; ++i)
        {
            cin >> u >> v;
            par[u - 1].push_back(v - 1);
            par[v - 1].push_back(u - 1);
        }
        d.assign(par.size(), 0);
        low.assign(par.size(), 0);
        cut.clear();
        component.clear();
        s = stack<int>();

        timer = 0;
        for (int i = 0; i < par.size(); ++i)
            if (d[i] == 0)
                biconnected_and_articulation_point(-1, i);

        cut_num = 0;
        result = 1;
        if (cut.size() == 0)
        {
            cut_num = 2;
            result = (component[0].size() * (component[0].size() - 1)) / 2;
        }
        else
        {
            for (int i = 0; i < component.size(); ++i)
            {
                w = 0;
                for (int j = 0; j < component[i].size(); ++j)
                {
                    if (cut.count(component[i][j]) == 1)
                        w += 1;
                    if (w > 1)
                        break;
                }
                if (w == 1)
                {
                    cut_num += 1;
                    result *= (component[i].size() - 1);
                }
            }
        }
        cout << "Case " << ks++ << ": " << cut_num << " " << result << endl;
    }
    system("pause");
    return 0;
}