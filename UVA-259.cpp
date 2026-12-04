#include <climits>
#include <iostream>
#include <queue>
#include <vector>
using namespace std;

string str;
vector<vector<int>> num; // ruv
vector<int> d;
vector<int> result;
int cf;
int total, maxflow;

void input(string str)
{
    int u = str[0] - 'A' + 1;
    num[0][u] = str[1] - '0';
    total += str[1] - '0';
    for (int i = 3; i < str.size() - 1; ++i)
    {
        int v = str[i] - '0' + 27;
        num[u][v] = 1;
    }
}

void bfs()
{
    d.assign(38, INT_MAX);
    d[0] = 0;
    queue<int> q;
    q.push(0);
    while (!q.empty())
    {
        int u = q.front();
        q.pop();
        for (int v = 1; v < 38; ++v)
        {
            if (num[u][v] > 0 && d[v] == INT_MAX)
            {
                d[v] = d[u] + 1;
                q.push(v);
            }
        }
    }
}

int dfs(int s, int t, int df)
{
    if (s == t)
        return df;
    for (int v = 1; v < 38; ++v)
    {
        if (num[s][v] > 0 && d[v] == d[s] + 1)
        {
            cf = dfs(v, t, min(df, num[s][v]));
            if (cf > 0)
            {
                if (v >= 27 && v < 37 && v > s)
                    result[v - 27] = s;
                num[s][v] -= cf;
                num[v][s] += cf;
                return cf;
            }
        }
    }
    return 0;
}

void dinic()
{
    while (true)
    {
        bfs();
        if (d[37] == INT_MAX)
            return;
        while (true)
        {
            cf = dfs(0, 37, INT_MAX);
            if (cf == 0)
                break;
            maxflow += cf;
        }
    }
}

int main()
{
    while (getline(cin, str))
    {
        num.assign(38, vector<int>(38, 0));
        result.assign(10, 0);
        total = 0;
        maxflow = 0;

        input(str);
        while (getline(cin, str) && str != "")
            input(str);
        // super sink
        for (int i = 27; i < 37; ++i)
        {
            num[i][37] = 1;
        }

        dinic();

        if (total != maxflow)
            cout << '!';
        else
        {
            for (int i = 0; i < 10; ++i)
                if (result[i] > 0 && result[i] < 27)
                    cout << char(result[i] + 'A' - 1);
                else
                    cout << '_';
        }
        cout << endl;
    }
    system("pause");
    return 0;
}