#include <climits>
#include <iostream>
#include <vector>
using namespace std;

int T;
int n, u, v;
int ks = 1;
int tmp, m, id;

vector<int> par;
vector<bool> visit;
vector<bool> dvisit;
int dfs(int u)
{
    if(dvisit[u]==true)
        return 0;
    visit[u] = dvisit[u] = true;
    return 1 + dfs(par[u]);
}


int main()
{
    cin >> T;
    while (T--)
    {
        cin >> n;
        par.assign(n + 1, 0);
        visit.assign(n + 1, false);
        for (int i = 1; i <= n; ++i)
        {
            cin >> u >> v;
            par[u] = v;
        }
        m = 0;
        id = 0;
        for (int i = 1; i <= n; ++i)
        {
            if (visit[i] == true)
                continue;
            dvisit.assign(n + 1, false);
            tmp = dfs(i);
            if (tmp > m)
                m = tmp, id = i;
        }
        cout << "Case " << ks++ << ": " << id << endl;
    }

    system("pause");
    return 0;
}
