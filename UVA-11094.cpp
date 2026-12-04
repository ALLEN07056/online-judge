#include <iostream>
#include <vector>
using namespace std;

vector<vector<char>> par;
int m, n;
char t;
int x, y;
char now, other;
int Max;
int result;

void dfs(int x, int y)
{
    if (x < 0 || x >= m || par[x][y] != now)
        return;
    result += 1;
    par[x][y] = other;
    dfs(x - 1, y);
    dfs(x + 1, y);
    if (y - 1 < 0)
        dfs(x, n - 1);
    else
        dfs(x, y - 1);
    if (y + 1 == n)
        dfs(x, 0);
    else
        dfs(x, y + 1);
}

int main()
{
    while (cin >> m >> n)
    {
        par.assign(m, vector<char>(n));
        for (int i = 0; i < m; ++i)
            for (int j = 0; j < n; ++j)
            {
                cin >> t;
                par[i][j] = t;
            }
        cin >> x >> y;
        now = par[x][y];

        for (int i = 0; i < m; ++i)
            for (int j = 0; j < n; ++j)
                if (par[i][j] != now)
                {
                    other = par[i][j];
                    break;
                }

        
        dfs(x, y);
        Max = 0;
        for (int i = 0; i < m; ++i)
            for (int j = 0; j < n; ++j)
                if (par[i][j] == now)
                {   
                    result = 0;
                    dfs(i, j);
                    Max = max(Max, result);
                }
        cout << Max << endl;
    }

    system("pause");
    return 0;
}
