#include <iostream>
#include <stack>
#include <unordered_set>
#include <vector>
using namespace std;

vector<vector<int>> par;
vector<int> d;
vector<int> low;
vector<int> component;
stack<int> s;
unordered_set<int> in;

int T;
int n, m;
int x, y;
int w;
int timer;
int cmp_num; // component number
int result;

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
        do
        {
            w = s.top();
            s.pop();
            component[w] = cmp_num;
            in.erase(w);
        } while (w != u);
        cmp_num += 1;
    }
}

int main()
{
    cin >> T;
    while (T--)
    {
        cin >> n >> m;
        par.assign(n, vector<int>());
        d.assign(n, 0);
        low.assign(n, 0);
        component.assign(n, -1);
        s = stack<int>();
        in.clear();

        while (m--)
        {
            cin >> x >> y;
            par[x - 1].push_back(y - 1);
        }
        timer = 0;
        cmp_num = 0;
        for (int i = 0; i < n; ++i)
            if (d[i] == 0)
                strongly_connected(-1, i);

        // 計算被多少個SCC接入
        vector<int> degree(cmp_num, 0);
        for (int u = 0; u < n; ++u)
            for (int i = 0; i < par[u].size(); ++i)
            {
                int v = par[u][i];
                if (component[u] != component[v])
                    degree[component[v]] += 1;
            }

        result = 0;
        for (int i = 0; i < cmp_num; ++i)
            if (degree[i] == 0)
                result += 1;
        cout << result << endl;
    }
    system("pause");
    return 0;
}