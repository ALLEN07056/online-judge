#include <iostream>
#include <queue>
using namespace std;

int n;
int t;
int total;
int main()
{
    while (cin >> n && n)
    {
        total = 0;
        priority_queue<int, vector<int>, greater<int>> q;
        while (n--)
            cin >> t, q.push(t);
        while (q.size() > 1)
        {
            n = q.top();
            q.pop();
            n += q.top();
            q.pop();
            total += n;
            q.push(n);
        }
        cout << total << endl;
    }

    system("pause");
    return 0;
}
