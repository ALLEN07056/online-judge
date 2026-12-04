#include <iostream>
#include <stack>
#include <vector>
using namespace std;

vector<stack<char>> s;
string str;
bool check;
int ks = 1;

int main()
{
    while (getline(cin, str) && str != "end")
    {
        s.clear();
        for (auto r : str)
        {
            check = false;
            for (auto stk = s.begin(); stk != s.end();++stk)
                if (stk->top() >= r)
                {
                    stk->push(r);
                    check = true;
                    break;
                }
            if (!check)
            {
                s.push_back(stack<char>());
                s.back().push(r);
            }
        }
        cout << "Case " << ks++ << ": " << s.size() << endl;
    }
    system("pause");
    return 0;
}
