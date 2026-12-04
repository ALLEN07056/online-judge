#include <iostream>
#include <queue>
#include <stack>
using namespace std;

int n, tmp;
int main()
{
    while (cin >> n && n)
    {
        while (cin >> tmp && tmp)
        {
            queue<int> q;
            stack<int> s;
            q.push(tmp);
            for (int i = 1; i < n; ++i)
                cin >> tmp, q.push(tmp);
            for (int i = 1; i <= n; ++i)
            {
                s.push(i);
                while(!s.empty()&&s.top()==q.front())
                    s.pop(), q.pop();
            }
            if (s.empty())
                cout << "Yes\n";
            else
                cout << "No\n";
        }
        cout << endl;
    }
    system("pause");
    return 0;
}
