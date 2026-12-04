#include <iostream>
#include <stack>
using namespace std;

int main()
{
    int size = 53;
    stack<string> stk[size];
    bool check;
    string str;
    while (cin >> str)
    {
        if (str == "#")
            break;
        size = 53;
        for (int i = 0; i < size; ++i)
            while (!stk[i].empty())
                stk[i].pop();

        stk[1].push(str);
        for (int i = 2; i < size; ++i)
        {
            cin >> str;
            stk[i].push(str);
        }

        check = true;
        for (int i = 2; i < size; i++)
        {
            if (stk[i].empty())
                continue;
            if (i < 2)
                continue;
            if (i > 3 && (stk[i].top()[0] == stk[i - 3].top()[0] || stk[i].top()[1] == stk[i - 3].top()[1]))
            {
                // change third card
                stk[i - 3].push(stk[i].top());
                stk[i].pop();
                if (stk[i].empty())
                    size--;
                for (int j = i; j < size; ++j)
                {
                    if (stk[j].empty())
                    {
                        stk[j] = stk[j + 1];
                        while (!stk[j + 1].empty())
                            stk[j + 1].pop();
                    }
                }
                i = i - 4;
                check = true;
            }
            else if (stk[i].top()[0] == stk[i - 1].top()[0] || stk[i].top()[1] == stk[i - 1].top()[1])
            {
                // change neighbor card
                stk[i - 1].push(stk[i].top());
                stk[i].pop();
                if (stk[i].empty())
                    size--;
                for (int j = i; j < 52; ++j)
                {
                    if (stk[j].empty())
                    {
                        stk[j] = stk[j + 1];
                        while (!stk[j + 1].empty())
                            stk[j + 1].pop();
                    }
                }
                i = i - 2;
                check = true;
            }

            if (i == size - 1)
            {
                if (check)
                {
                    check = false;
                    i = 2;
                }
            }
        }

        if (size - 1 > 1)
            cout << size - 1 << " piles remaining:";
        else
            cout << size - 1 << " pile remaining:";
        for (size_t i = 1; i < 53; ++i)
        {
            if (!stk[i].empty())
                cout << " " << stk[i].size();
        }
        cout << endl;
    }

    system("pause");
    return 0;
}