#include <iostream>
#include <stack>
using namespace std;

int main()
{
    int kase;
    cin >> kase;
    cin.ignore();

    string str;
    while (kase--)
    {
        getline(cin, str);

        stack<char> stk;
        for (auto r : str)
        {
            if (stk.empty())
                stk.push(r);
            else if (stk.top() == '(')
            {
                if (r == ')')
                    stk.pop();
                else
                    stk.push(r);
            }
            else if (stk.top() == '[')
            {
                if (r == ']')
                    stk.pop();
                else
                    stk.push(r);
            }
            else
                stk.push(r);
        }
        if (stk.empty())
            cout << "Yes" << endl;
        else
            cout << "No" << endl;
    }
    system("pause");
    return 0;
}