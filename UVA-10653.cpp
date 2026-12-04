#include <iostream>
#include <queue>
#include <vector>
using namespace std;

int addr[5] = {0, 1, 0, -1, 0};
int R, C;
int N, K;
int x, y;
int x1, y1, x2, y2, dx, dy;
int result;

vector<vector<int>> par;
queue<pair<int, int>> q;

int bfs()
{
    q.push({x1, y1});
    par[x1][y1] = 0;

    while (!q.empty())
    {
        auto [nx, ny] = q.front();
        q.pop();

        if (nx == x2 && ny == y2)
            return par[x2][y2];

        for (int i = 0; i < 4; ++i)
        {
            dx = nx + addr[i];
            dy = ny + addr[i + 1];
            if (dx < 0 || dy < 0 || dx >= R || dy >= C || par[dx][dy] != 0)
                continue;
            par[dx][dy] = par[nx][ny] + 1;
            q.push({dx, dy});
        }
        result += 1;
    }
    return -1;
}

int main()
{
    while (cin >> R >> C && R && C)
    {
        par.assign(R, vector<int>(C, 0));
        q = queue<pair<int, int>>();
        result = 0;
        cin >> N;
        while (N--)
        {
            cin >> x >> K;
            while (K--)
            {
                cin >> y;
                par[x][y] = -1;
            }
        }
        cin >> x1 >> y1 >> x2 >> y2;
        cout << bfs() << endl;
    }

    system("pause");
    return 0;
}