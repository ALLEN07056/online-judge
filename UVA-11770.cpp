#include <iostream>
#include <stack>
#include <unordered_set>
#include <vector>
using namespace std;

vector<vector<int>> par;
vector<int> d;
vector<int> low;
vector<int> cmp;
stack<int> s;
unordered_set<int> in;

int T, ks = 1;
int n, m;
int timer;
int cmp_num;
int x, y;
int w;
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
            cmp[w] = cmp_num;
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
        cmp.assign(n, 0);
        in.clear();
        s = stack<int>();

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

        vector<int> degree(cmp_num, 0);
        for (int u = 0; u < n; ++u)
            for (int i = 0; i < par[u].size(); ++i)
            {
                int v = par[u][i];
                if (cmp[u] != cmp[v])
                    degree[cmp[v]] += 1;
            }

        result = 0;
        for (int i = 0; i < cmp_num; ++i)
            if (degree[i] == 0)
                result += 1;
        cout << "Case " << ks++ << ": " << result << endl;
    }
    system("pause");
    return 0;
}