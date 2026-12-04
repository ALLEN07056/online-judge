#include <iostream>
#include <vector>
using namespace std;

int vertex, edge, a, b;
int color[200];
bool visited[200];
bool check;
vector<int> graph[200];

void DFS(int now) // Depth-First Search
{
    visited[now] = true;
    for (size_t i = 0; i < graph[now].size(); ++i)
    {
        int next = graph[now][i];

        if (color[next] == 0)
            color[next] = 0 - color[now];
        if (color[next] == color[now])
            check = false;

        if (visited[next] == false)
            DFS(next);
    }
}

int main()
{
    while (cin >> vertex && vertex)
    {
        // initiallize
        for (int i = 0; i < 200; ++i)
        {
            color[i] = 0;
            visited[i] = false;
            graph[i].clear();
        }

        cin >> edge;
        for (int i = 0; i < edge; ++i)
        {
            cin >> a >> b;
            graph[a].push_back(b);
            graph[b].push_back(a);
        }

        color[0] = 1;
        check = true;
        DFS(0);

        if (check)
            cout << "BICOLORABLE." << endl;
        else
            cout << "NOT BICOLORABLE." << endl;
    }
    system("pause");
    return 0;
}
