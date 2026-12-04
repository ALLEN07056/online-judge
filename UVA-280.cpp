#include <iostream>
#include <vector>
using namespace std;

vector<vector<int>> par;
vector<int> visit;
int p, q;
int n;
int m, c;
int sizee;

void dfs(int p)
{
    for (int i = 0; i < par[p].size();++i)
    {
        int v = par[p][i];
        if(visit[v]==0)
        {
            visit[v] = 1;
            dfs(v);
            sizee += 1;
        }
    }
}

int main()
{

    while (cin >> n && n)
    {
        par.assign(n, vector<int>());
        while (cin >> p && p)
            while (cin >> q && q)
                par[p - 1].push_back(q - 1);

        cin >> m;
        for (int i = 0; i < m; ++i)
        {
            cin >> c;
            sizee = 0;
            visit.assign(n, 0);
            dfs(c - 1);
            cout << n - sizee;
            for (int j = 0; j < n; ++j)
                if (visit[j] == 0)
                    cout << " " << j+1;
            cout << endl;
        }
    }
    system("pause");
    return 0;
}
