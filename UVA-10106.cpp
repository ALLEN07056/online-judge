#include <iostream>
#include <string>
#include <vector>
using namespace std;

int main()
{
    vector<long long> a, b;
    string c, d;
    while (getline(cin, c))
    {
        getline(cin, d);
        a.clear();
        b.clear();

        vector<long long> ans(c.size() + d.size(), 0);

        for (size_t i = 0; i < c.size(); ++i)
            a.push_back(c[c.size() - 1 - i] - '0');
        for (size_t i = 0; i < d.size(); ++i)
            b.push_back(d[d.size() - 1 - i] - '0');

        vector<long long>::iterator it = ans.begin();
        for (size_t i = 0; i < a.size(); ++i)
        {
            it = ans.begin() + i;
            for (size_t j = 0; j < b.size(); ++j, ++it)
                *it += a[i] * b[j];
        }

        for (size_t i = 0; i < ans.size(); ++i)
            while (ans[i] > 9)
            {
                ans[i] -= 10;
                ans[i + 1] += 1;
            }

        while (*(ans.end() - 1) == 0)
            ans.pop_back();
        for (int i = ans.size() - 1; i >= 0; --i)
            cout << ans[i];

        if (ans.empty())
            cout << '0';
        cout << endl;
    }
    // system("pause");
    return 0;
}