#include <iostream>
#include <string>
#include <vector>
using namespace std;

int main()
{
    string str;
    vector<int> ans;
    while (cin >> str)
    {
        if (str == "0")
            break;
        for (size_t i = 0; i < str.size(); ++i)
        {
            if (ans.size() <= i)
                ans.push_back((int)(str[str.size() - 1 - i] - '0'));
            else
                ans[i] += (int)(str[str.size() - 1 - i] - '0');
        }
        for (size_t i = 0; i < ans.size(); ++i)
            while (ans[i] > 9)
            {
                if (i + 1 == ans.size())
                    ans.push_back(0);
                ans[i] -= 10;
                ans[i + 1] += 1;
            }
    }
    for (int i = ans.size() - 1; i >= 0; --i)
        cout << ans[i];
    cout << endl;
    system("pause");
    return 0;
}