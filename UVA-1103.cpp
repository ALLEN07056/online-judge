#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;

int H, W;
int ks = 1;
int hole;
char tmp;
vector<vector<int>> floor;
string result;

void input(int i, int k)
{
    switch (tmp)
    {
    case '0':
        floor[i][k] = 0, floor[i][k + 1] = 0, floor[i][k + 2] = 0, floor[i][k + 3] = 0;
        break;
    case '1':
        floor[i][k] = 0, floor[i][k + 1] = 0, floor[i][k + 2] = 0, floor[i][k + 3] = 1;
        break;
    case '2':
        floor[i][k] = 0, floor[i][k + 1] = 0, floor[i][k + 2] = 1, floor[i][k + 3] = 0;
        break;
    case '3':
        floor[i][k] = 0, floor[i][k + 1] = 0, floor[i][k + 2] = 1, floor[i][k + 3] = 01;
        break;
    case '4':
        floor[i][k] = 0, floor[i][k + 1] = 1, floor[i][k + 2] = 0, floor[i][k + 3] = 0;
        break;
    case '5':
        floor[i][k] = 0, floor[i][k + 1] = 1, floor[i][k + 2] = 0, floor[i][k + 3] = 1;
        break;
    case '6':
        floor[i][k] = 0, floor[i][k + 1] = 1, floor[i][k + 2] = 1, floor[i][k + 3] = 0;
        break;
    case '7':
        floor[i][k] = 0, floor[i][k + 1] = 1, floor[i][k + 2] = 1, floor[i][k + 3] = 1;
        break;
    case '8':
        floor[i][k] = 1, floor[i][k + 1] = 0, floor[i][k + 2] = 0, floor[i][k + 3] = 0;
        break;
    case '9':
        floor[i][k] = 1, floor[i][k + 1] = 0, floor[i][k + 2] = 0, floor[i][k + 3] = 1;
        break;
    case 'a':
        floor[i][k] = 1, floor[i][k + 1] = 0, floor[i][k + 2] = 1, floor[i][k + 3] = 0;
        break;
    case 'b':
        floor[i][k] = 1, floor[i][k + 1] = 0, floor[i][k + 2] = 1, floor[i][k + 3] = 1;
        break;
    case 'c':
        floor[i][k] = 1, floor[i][k + 1] = 1, floor[i][k + 2] = 0, floor[i][k + 3] = 0;
        break;
    case 'd':
        floor[i][k] = 1, floor[i][k + 1] = 1, floor[i][k + 2] = 0, floor[i][k + 3] = 1;
        break;
    case 'e':
        floor[i][k] = 1, floor[i][k + 1] = 1, floor[i][k + 2] = 1, floor[i][k + 3] = 0;
        break;
    case 'f':
        floor[i][k] = 1, floor[i][k + 1] = 1, floor[i][k + 2] = 1, floor[i][k + 3] = 1;
        break;
    }
}

void output()
{
    switch (hole)
    {
    case 0:
        result.push_back('W');
        break;
    case 1:
        result.push_back('A');
        break;
    case 2:
        result.push_back('K');
        break;
    case 3:
        result.push_back('J');
        break;
    case 4:
        result.push_back('S');
        break;
    case 5:
        result.push_back('D');
        break;
    }
}

void dfs(int x, int y)
{
    if (x < 0 || y < 0 || x == H + 2 || y == W * 4 + 2 || floor[x][y] != 0)
        return;

    floor[x][y] = -1;
    dfs(x - 1, y);
    dfs(x, y - 1);
    dfs(x + 1, y);
    dfs(x, y + 1);
}
void dfs2(int x, int y)
{
    if (x < 0 || y < 0 || x == H + 2 || y == W * 4 + 2 || floor[x][y] == -1)
        return;
    if (floor[x][y] == 0)
        hole += 1, dfs(x, y);
    floor[x][y] = -1;
    dfs2(x - 1, y);
    dfs2(x, y - 1);
    dfs2(x + 1, y);
    dfs2(x, y + 1);
}

int main()
{
    while (cin >> H >> W && H && W)
    {

        floor.assign(H + 2, vector<int>(W * 4 + 2, 0));
        result.clear();
        for (int i = 1; i <= H; ++i)
            for (int j = 0; j < W; ++j)
            {
                cin >> tmp;
                input(i, j * 4 + 1);
            }

        dfs(0, 0);

        for (int i = 1; i <= H; ++i)
            for (int j = 1; j < W * 4 + 2; ++j)
            {
                if (floor[i][j] == 1)
                {
                    hole = 0;
                    dfs2(i, j);
                    output();
                }
            }

        cout << "Case " << ks++ << ": ";
        sort(result.begin(), result.end());
        cout << result << endl;
    }

    system("pause");
    return 0;
}
