#include <iostream>
#include <string>
using namespace std;

int main()
{
    string s, t;
    while (cin >> s >> t)
    {
        bool check = true;
        string::iterator e = t.begin();
        for (auto r : s)
            if (check)
            {
                check = false;
                for (; e != t.end(); ++e)
                    if (r == *e)
                    {
                        e++;
                        check = true;
                        break;
                    }
            }
            else
                break;

        if (check)
            cout << "Yes" << endl;
        else
            cout << "No" << endl;
    }
    return 0;
}