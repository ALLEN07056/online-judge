#include <algorithm>
#include <cmath>
#include <iostream>
#include <vector>
using namespace std;

struct edge
{
    int u;
    int v;
    int w;
    bool operator<(const edge &r) const
    {
        return this->w < r.w;
    }
};

int n, m;
int x, y, w;
int result;
vector<edge> edges;
vector<int> p;
vector<int> ranks;

int find_set(int x)
{
    if (x != p[x])
        p[x] = find_set(p[x]);
    return p[x];
}

bool Union(int u, int v)
{
    int x = find_set(u);
    int y = find_set(v);
    if (x == y)
        return false;

    if (ranks[x] > ranks[y])
        p[y] = x;
    else
    {
        p[x] = y;
        if (ranks[x] == ranks[y])
            ranks[y] += 1;
    }
    return true;
}

void kruskal()
{
    sort(edges.begin(), edges.end());

    int e = 0;
    for (auto &[u, v, w] : edges)
    {
        if (e == n - 1)
            return;
        if (Union(u, v))
        {
            result -= w;
            e += 1;
        }
    }
}

int main()
{
    while (cin >> n >> m && n && m)
    {
        edges.clear();
        ranks.assign(n, 0);
        p.assign(n, 0);
        for (int i = 0; i < n; ++i)
            p[i] = i;

        result = 0;
        for (int i = 0; i < m; ++i)
        {
            cin >> x >> y >> w;
            edges.push_back({x, y, w});
            result += w;
        }

        kruskal();
        cout << result << endl;
    }
    system("pause");
    return 0;
}