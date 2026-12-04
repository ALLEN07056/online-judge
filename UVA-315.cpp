#include <algorithm>
#include <iostream>
#include <sstream>
#include <vector>
using namespace std;

vector<vector<int>> par;
vector<int> d;
vector<int> low;
int n;
int u, v;
int timer;
int result;
string str;

//
// (low[v] >= d[u])
//

void articulation_point(int pi, int u)
{
    timer += 1;
    d[u] = low[u] = timer;
    bool cut = false;
    int child = 0;
    for (int i = 0; i < par[u].size(); ++i)
    {
        int v = par[u][i];
        if (d[v] == 0)
        {
            child += 1;
            articulation_point(u, v);
            low[u] = min(low[u], low[v]);
            if (low[v] >= d[u])
                cut = true;
        }
        else if (v != pi)
            low[u] = min(low[u], d[v]);
    }
    if((child>1||pi!=-1)&&cut)
        result += 1;
}

int main()
{
    while (cin >> n && n)
    {
        cin.ignore();
        par.assign(n, vector<int>());
        d.assign(n, 0);
        low.assign(n, 0);

        while (getline(cin, str) && str != "0")
        {
            stringstream ss(str);
            ss >> u;
            while (ss >> v)
            {
                par[u - 1].push_back(v - 1);
                par[v - 1].push_back(u - 1);
            }
        }
        result = 0;
        timer = 0;
        for (int i = 0; i < n; ++i)
            if (d[i] == 0)
                articulation_point(-1, i);
        cout << result << endl;
    }

    system("pause");
    return 0;
}