#include <algorithm>
#include <iomanip>
#include <iostream>
#include <map>
using namespace std;

string str;
map<string, int> s;
int tmp[5];
int n;
int result;

int main()
{
    while (cin >> n && n)
    {
        s.clear();
        for (int i = 0; i < n; ++i)
        {
            for (int j = 0; j < 5; ++j)
                cin >> tmp[j];
            sort(tmp, tmp + 5);
            str.clear();
            for (int j = 0; j < 5; ++j)
                str += to_string(tmp[j]);
            s[str] += 1;
        }
        result = 0;
        n = 0;
        for (auto r : s)
            if (r.second > n)
                n = r.second;
        for (auto r : s)
            if (r.second == n)
                result += r.second;
        cout << result << endl;
    }
    system("pause");
    return 0;
}
