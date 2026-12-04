#include <iostream>
#include <string>
using namespace std;

int main()
{
    string str, temp;
    int total = 0;
    while (getline(cin, str))
    {
        total = 0;
        temp.clear();
        for (char r : str)
        {
            if (isalpha(r))
            {
                temp.push_back(r);
            }
            else 
            {
                if (!temp.empty())
                    total += 1;
                temp.clear();
            }
        }
        if (!temp.empty())
            total += 1;
        cout << total << endl;
    }

    return 0;
}
