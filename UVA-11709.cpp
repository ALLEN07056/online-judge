#include <iostream>
#include <map>
#include <stack>
#include <unordered_set>
#include <vector>
using namespace std;

map<string, int> name;
vector<vector<int>> par;
vector<int> d;
vector<int> low;
stack<int> s;
unordered_set<int> in;

int n, m;
int timer;
int result;
int w;
string x, y;

void strongly_connected(int pi, int u)
{
    timer += 1;
    d[u] = low[u] = timer;
    s.push(u);
    in.insert(u);
    for (int i = 0; i < par[u].size(); ++i)
    {
        int v = par[u][i];
        if (d[v] == 0)
        {
            strongly_connected(u, v);
            low[u] = min(low[u], low[v]);
        }
        else if (in.count(v))
            low[u] = min(low[u], d[v]);
    }
    if (low[u] == d[u])
    {
        result += 1;
        do
        {
            w = s.top();
            s.pop();
            in.erase(w);
        } while (w != u);
    }
}

int main()
{
    while (cin >> n >> m&&(n||m))
    {
        par.assign(n, vector<int>());
        d.assign(n, 0);
        low.assign(n, 0);
        name.clear();
        in.clear();
        s = stack<int>();

        cin.ignore();
        for (int i = 0; i < n; ++i)
        {
            getline(cin, x);
            name[x] = i;
        }
        for (int i = 0; i < m; ++i)
        {
            getline(cin, x);
            getline(cin, y);
            par[name[x]].push_back(name[y]);
        }
       

        timer = 0;
        result = 0;
        for (int i = 0; i < n; ++i)
            if (d[i] == 0)
                strongly_connected(-1, i);

        cout << result << endl;
    }

    system("pause");
    return 0;
}