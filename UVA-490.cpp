#include <iostream>
#include <string>
#include <vector>
using namespace std;

int main()
{
    vector<string> a;
    string str;
    size_t length = 0;
    while (getline(cin, str))
    {
        a.push_back(str);
        if (str.length() > length)
            length = str.length();
    }
    for (size_t i = 0; i < length; ++i)
    {
        for (int j = a.size() - 1; j >= 0; --j)
        {
            if (a[j].length() > i)
                cout << a[j][i];
            else
                cout << " ";
        }
        cout << endl;
    }

    return 0;
}
