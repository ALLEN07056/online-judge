#include <iostream>
#include <vector>
using namespace std;

void flip(vector<int> &stk, int pos)
{
    for (size_t i = pos; i > 0; --i)
        for (size_t j = 0; j < i; ++j)
        {
            int temp = stk[j];
            stk[j] = stk[j + 1];
            stk[j + 1] = temp;
        }
}
int main()
{
    vector<int> stk;
    int n;
    int max;
    bool check;
    while (cin >> n)
    {
        max = n;
        stk.clear();
        stk.push_back(n);
        while (getchar() != '\n')
        {
            cin >> n;
            stk.push_back(n);
            if (max < n)
                max = n;
        }

        for (size_t i = 0; i < stk.size(); ++i)
        {
            cout << stk[i];
            if (i != stk.size() - 1)
                cout << " ";
        }
        cout << endl;

        for (int i = 1; max > 0;)
        {
            if (stk[stk.size() - i] == max)
            {
                ++i;
                --max;
                continue;
            }
            if (stk[0] == max)
            {
                flip(stk, stk.size() - i);
                cout << i << " ";
            }
            else
            {
                check = true;
                for (int i = 1; i < stk.size(); ++i)
                    if (stk[i] == max)
                    {
                        flip(stk, i);
                        check = false;
                        cout << stk.size() - i << " ";
                        break;
                    }
                if (check)
                    max--;
            }
        }
        cout << 0 << endl;
    }
    // system("pause");
    return 0;
}