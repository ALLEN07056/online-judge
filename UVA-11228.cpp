#include <algorithm>
#include <cmath>
#include <iostream>
#include <vector>
using namespace std;

struct edge
{
    int u;
    int v;
    double w;

    bool operator<(const edge &r) const
    {
        return this->w < r.w;
    }
};

int T, ks = 1;
int n, ts;
int x, y;
double road_dis, rail_dis;
int state;
vector<int> p;
vector<int> ranks;
vector<edge> edges;
vector<pair<int, int>> city;

double distance(pair<int, int> &left, pair<int, int> &right)
{
    return sqrt(pow(left.first - right.first, 2) + pow(left.second - right.second, 2));
}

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
            if (w > ts)
                rail_dis += w, state += 1;
            else
                road_dis += w;
            e += 1;
        }
    }
}

int main()
{
    cin >> T;
    while (T--)
    {
        cin >> n >> ts;

        city.assign(n, pair<int, int>());
        ranks.assign(n, 0);
        p.assign(n, 0);
        edges.clear();

        for (int i = 0; i < n; ++i)
            p[i] = i;

        for (int i = 0; i < n; ++i)
        {
            cin >> x >> y;
            city[i] = {x, y};
        }

        for (int i = 0; i < n; ++i)
            for (int j = i + 1; j < n; ++j)
            {
                edges.push_back({i, j, distance(city[i], city[j])});
            }

        road_dis = rail_dis = 0;
        state = 1;

        kruskal();

        rail_dis = (int)(rail_dis + 0.5);
        road_dis = (int)(road_dis + 0.5);
        cout << "Case #" << ks++ << ": " << state << ' ' << road_dis << ' ' << rail_dis << endl;
    }
    system("pause");
    return 0;
}