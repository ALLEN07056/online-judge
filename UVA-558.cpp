#include <climits>
#include <iostream>
#include <tuple>
#include <vector>
using namespace std;

int T;
int n, m;
int u, v, w;
vector<tuple<int, int, int>> edge;
vector<int> d;

bool bellman_ford()
{
    d[0] = 0;
    for (int i = 0; i < n - 1; ++i)
        for (auto &[u, v, w] : edge)
            if (d[u] != INT_MAX)
                d[v] = min(d[v], d[u] + w);
                
    for (auto &[u, v, w] : edge)
        if (d[v] > d[u] + w)
            return true;
    return false;
}

int main()
{
    cin >> T;
    while (T--)
    {
        cin >> n >> m;
        edge.clear();
        d.assign(n, INT_MAX);
        while (m--)
        {
            cin >> u >> v >> w;
            edge.push_back({u, v, w});
        }

        if (bellman_ford())
            cout << "possible";
        else
            cout << "not possible";
        cout << endl;
    }
    system("pause");
    return 0;
}