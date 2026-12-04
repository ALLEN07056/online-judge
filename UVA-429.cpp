#include <iostream>
#include <map>
#include <queue>
#include <sstream>
#include <vector>
using namespace std;

map<string, vector<string>> par;
map<string, int> d;
vector<string> dictionary;
queue<string> q;
string str, x, y;
string u, v;
int T;

int bfs(string start, string ending)
{
    q = queue<string>();
    d.clear();

    q.emplace(start);
    d[start] = 0;

    while (!q.empty())
    {
        u = q.front();
        q.pop();
        if (u == ending)
            break;
        for (int i = 0; i < par[u].size(); ++i)
        {
            v = par[u][i];
            if (d[v] == 0 && v != start)
            {
                d[v] = d[u] + 1;
                q.emplace(v);
            }
        }
    }

    return d[ending];
}

int main()
{
    cin >> T;
    cin.ignore();
    getline(cin, str);

    while (T--)
    {
        par.clear();
        d.clear();
        dictionary.clear();

        while (getline(cin, str) && str != "*")
        {
            for (auto r : dictionary)
            {
                int dif = 0;
                for (int i = 0; i < min(r.size(), str.size()); ++i)
                    if (r[i] != str[i])
                        dif += 1;

                if (dif <= 1)
                {
                    par[str].push_back(r);
                    par[r].push_back(str);
                }
            }
            dictionary.push_back(str);
        }

        while (getline(cin, str) && str != "")
        {
            stringstream ss(str);
            ss >> x >> y;
            cout << x << ' ' << y << ' ' << bfs(x, y) << endl;
        }
        if (T)
            cout << endl;
    }
    system("pause");
    return 0;
}