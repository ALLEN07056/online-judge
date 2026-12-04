#include <iomanip>
#include <iostream>
#include <queue>
using namespace std;

int n, b, sg, sb;
int tmp;
int main()
{
    cin >> n;
    while (n--)
    {
        cin >> b >> sg >> sb;
        priority_queue<int> green, blue,t;
        for (int i = 0; i < sg; ++i)
            cin >> tmp, green.push(tmp);
        for (int i = 0; i < sb; ++i)
            cin >> tmp, blue.push(tmp);

        while (!green.empty() && !blue.empty())
        {
            for (int i = 0; i < b && !green.empty() && !blue.empty(); ++i)
            {
                t.push(green.top() - blue.top());
                green.pop(), blue.pop();
            }
            while(!t.empty())
            {
                if(t.top()>0)
                    green.push(t.top());
                else if (t.top()<0)
                    blue.push(-t.top());
                t.pop();
            }
        }
        if(green.empty()&&blue.empty())
            cout << "green and blue died\n";
        else if(!green.empty())
        {
            cout << "green wins\n";
            while(!green.empty())
                cout << green.top() << endl, green.pop();
        }
        else if(!blue.empty())
        {
            cout << "blue wins\n";
            while(!blue.empty())
                cout << blue.top() << endl, blue.pop();
        }
        if(n)
            cout << endl;
    }
    system("pause");
    return 0;
}
