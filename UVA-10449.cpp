#include <climits>
#include <cmath>
#include <iostream>
#include <tuple>
#include <unordered_set>
#include <vector>
using namespace std;

int n, m, ks = 1;
int value, u, v;
vector<tuple<int, int, int>> edge;
vector<int> val;
vector<int> d;
unordered_set<int> s;

void bellman_ford()
{
    d[0] = 0;

    for (int i = 0; i < n - 1; ++i)
        for (auto &[u, v, w] : edge)
            if (d[u] != INT_MAX)
                d[v] = min(d[v], d[u] + w);

    for (auto &[u, v, w] : edge)
        if (d[u] != INT_MAX && d[v] > d[u] + w)
        {
            d[v] = d[u] + w;
            s.insert(v);
        }
}

int main()
{
    while (cin >> n)
    {
        val.assign(n, 0);
        d.assign(n, INT_MAX);
        s.clear();
        edge.clear();
        for (int i = 0; i < n; ++i)
            cin >> val[i];
        cin >> m;
        while (m--)
        {
            cin >> u >> v;
            edge.push_back({u - 1, v - 1, pow(val[v - 1] - val[u - 1], 3)});
        }

        bellman_ford();

        cout << "Set #" << ks++ << endl;
        cin >> m;
        while (m--)
        {
            cin >> u;
            u -= 1;
            if (s.count(u) || d[u] < 3 || d[u] == INT_MAX)
                cout << "?" << endl;
            else
                cout << d[u] << endl;
        }
    }
    system("pause");
    return 0;
}