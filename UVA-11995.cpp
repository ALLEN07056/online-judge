#include <iostream>
#include <queue>
#include <stack>
#include <vector>
using namespace std;

int n, a, b;
int main()
{
    while (cin >> n)
    {
        queue<int> q;
        stack<int> s;
        priority_queue<int> p;
        int qq = 1, ss = 1, pp = 1;
        while (n--)
        {
            cin >> a >> b;
            if (a == 1)
            {
                q.push(b);
                s.push(b);
                p.push(b);
            }
            else
            {
                if (ss && !s.empty() && b == s.top())
                    s.pop();
                else
                    ss = 0;
                if (qq && !q.empty() && b == q.front())
                    q.pop();
                else
                    qq = 0;
                if (pp && !p.empty() && b == p.top())
                    p.pop();
                else
                    pp = 0;
            }
        }
        if (qq + ss + pp > 1)
            cout << "not sure\n";
        else if (qq == 1)
            cout << "queue\n";
        else if (ss == 1)
            cout << "stack\n";
        else if (pp == 1)
            cout << "priority queue\n";
        else
            cout << "impossible\n";
    }
    system("pause");
    return 0;
}
