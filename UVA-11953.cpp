#include <iostream>
#include <vector>
using namespace std;

vector<vector<char>> par;
int T, ks = 1;
int n;
int result;

void dfs(int x, int y)
{
    if (x < 0 || y < 0 || x == n || y == n || par[x][y] == '.')
        return;
    par[x][y] = '.';
    dfs(x - 1, y);
    dfs(x + 1, y);
    dfs(x, y - 1);
    dfs(x, y + 1);
}

int main()
{
    cin >> T;
    while (T--)
    {
        cin >> n;
        par.assign(n, vector<char>(n));
        for (int i = 0; i < n; ++i)
            for (int j = 0; j < n; ++j)
                cin >> par[i][j];
        result = 0;
        for (int i = 0; i < n; ++i)
            for (int j = 0; j < n; ++j)
                if (par[i][j] == 'x')
                    result += 1, dfs(i, j);
        cout << "Case " << ks++ << ": " << result << endl;
    }

    system("pause");
    return 0;
}
