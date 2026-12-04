#include <climits>
#include <iostream>
#include <queue>
#include <vector>
using namespace std;

int T;
int n, m, endd, end_time;
int x, y, cost;
vector<vector<pair<int, int>>> par;
vector<int> d;
vector<int> visit;
priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> q;
int result;

void dijkstra()
{
    d[endd] = 0;
    q.push({0, endd});

    while (!q.empty())
    {
        auto [du, u] = q.top();
        q.pop();
        visit[u] = true;

        for (int i = 0; i < par[u].size(); ++i)
        {
            auto [wuv, v] = par[u][i];
            if (!visit[v] && d[v] > du + wuv)
            {
                d[v] = du + wuv;
                q.push({d[v], v});
            }
        }
    }
}

int main()
{
    cin >> T;
    while (T--)
    {
        cin >> n >> endd >> end_time >> m;
        endd -= 1;
        par.assign(n, vector<pair<int, int>>());
        d.assign(n, INT_MAX);
        visit.assign(n, false);
        q = priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>>();

        for (int i = 0; i < m; ++i)
        {
            cin >> x >> y >> cost;
            par[y - 1].push_back({cost, x - 1});
        }

        dijkstra();

        result = 0;
        for (int i = 0; i < n; ++i)
            if (d[i] <= end_time)
                result += 1;
        cout << result << endl;
        if (T)
            cout << endl;
    }

    system("pause");
    return 0;
}