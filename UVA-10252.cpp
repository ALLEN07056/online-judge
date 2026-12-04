#include <iostream>
#include <string>
using namespace std;

int main()
{
    string a, b;
    while (getline(cin, a) && getline(cin, b))
    {
        string c;

        for (size_t i = 0; i < a.size(); ++i)
            for (size_t j = 0; j < b.size(); ++j)
            {
                if (a[i] == b[j])
                {
                    c.push_back(a[i]);
                    b.erase(j, 1);
                    break;
                }
            }

        for (size_t i = 0; i < c.size(); ++i)
        {
            for (size_t j = 0; j < c.size() - i - 1; ++j)
                if (c[j] > c[j + 1])
                {
                    char d = c[j];
                    c[j] = c[j + 1];
                    c[j + 1] = d;
                }
        }

        cout << c << endl;
    }
    return 0;
}
