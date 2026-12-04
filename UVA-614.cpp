#include <iomanip>
#include <iostream>
#include <vector>
using namespace std;

int row, col;
int x1, y1, x2, y2;
int ks = 1;
bool Find;
vector<vector<int>> par;
vector<vector<int>> visit;
void dfs(int x, int y, int timer)
{
    visit[x][y] = timer;

    if (x == x2 && y == y2)
    {
        Find = true;
        return;
    }
    if (!Find && y - 1 > 0)
        if (par[x][y - 1] != 1 && par[x][y - 1] != 3 && visit[x][y - 1] == 0)
            dfs(x, y - 1, timer + 1);
    if (!Find && x - 1 > 0)
        if (par[x - 1][y] != 2 && par[x - 1][y] != 3 && visit[x - 1][y] == 0)
            dfs(x - 1, y, timer + 1);
    if (!Find && y + 1 <= col)
        if (par[x][y] != 1 && par[x][y] != 3 && visit[x][y + 1] == 0)
            dfs(x, y + 1, timer + 1);
    if (!Find && x + 1 <= row)
        if (par[x][y] != 2 && par[x][y] != 3 && visit[x + 1][y] == 0)
            dfs(x + 1, y, timer + 1);
    if (!Find)
        visit[x][y] = -1;
}

int main()
{
    while (cin >> row >> col >> x1 >> y1 >> x2 >> y2 && row && col && x1 && y1 && x2 && y2)
    {
        par.assign(row + 1, vector<int>(col + 1, 0));
        visit.assign(row + 1, vector<int>(col + 1, 0));
        for (int i = 1; i <= row; ++i)
            for (int j = 1; j <= col; ++j)
                cin >> par[i][j];

        Find = false;
        dfs(x1, y1, 1);

        // output

        cout << "Maze " << ks++ << "\n\n";

        cout << "+";
        for (int i = 1; i <= col; ++i)
            cout << "---+";
        cout << '\n';
        for (int i = 1; i <= row; ++i)
        {
            cout << '|';
            for (int j = 1; j <= col; ++j)
            {
                // content
                if (visit[i][j] == -1)
                    cout << "???";
                else if (visit[i][j] == 0)
                    cout << "   ";
                else

                    cout << setw(3) << right << visit[i][j];

                // right wall
                if (j != col)
                {
                    if (par[i][j] == 1 || par[i][j] == 3)
                        cout << '|';
                    else
                        cout << ' ';
                }
                else
                    cout << '|';
            }
            cout << '\n';

            cout << '+';
            if (i != row)
            {
                for (int j = 1; j <= col; ++j)
                {
                    if (par[i][j] == 2 || par[i][j] == 3)
                        cout << "---+";
                    else
                        cout << "   +";
                }
            }
            else
                for (int j = 1; j <= col; ++j)
                    cout << "---+";
            cout << '\n';
        }
        cout << "\n\n";
    }

    system("pause");
    return 0;
}
