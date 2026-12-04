#include <climits>
#include <iostream>
#include <queue>
#include <vector>
using namespace std;

int addr[5] = {0, -1, 0, 1, 0};
int T;
int M, N;
int dx, dy;

struct val
{
    int x;
    int y;
    int cost;

    bool operator>(const val &r) const
    {
        return this->cost > r.cost;
    }
};

vector<vector<int>> par;
vector<vector<int>> d;
vector<vector<bool>> visit;
priority_queue<val, vector<val>, greater<val>> q;

int dijkstra()
{
    d[0][0] = par[0][0];
    q.push({0, 0, par[0][0]});

    while (!q.empty())
    {
        auto [ux, uy, ud] = q.top();
        q.pop();
        visit[ux][uy] = true;

        for (int i = 0; i < 4; ++i)
        {
            dx = ux + addr[i];
            dy = uy + addr[i + 1];
            if (dx < 0 || dy < 0 || dx >= N || dy >= M || visit[dx][dy])
                continue;
            if (d[dx][dy] > ud + par[dx][dy])
            {
                d[dx][dy] = ud + par[dx][dy];
                q.push({dx, dy, d[dx][dy]});
            }
        }
    }

    return d[N - 1][M - 1];
}

int main()
{
    cin >> T;
    while (T--)
    {
        cin >> N >> M;
        par.assign(N, vector<int>(M, 0));
        d.assign(N, vector<int>(M, INT_MAX));
        visit.assign(N, vector<bool>(M, false));
        q = priority_queue < val, vector<val>, greater<val>>();

        for (int i = 0; i < N; ++i)
            for (int j = 0; j < M; ++j)
                cin >> par[i][j];

        cout << dijkstra() << endl;
    }

    system("pause");
    return 0;
}