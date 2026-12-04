#include <iostream>
#include <map>
#include <string>
using namespace std;

int main()
{
    string str;
    map<char, int> contain;
    int max;
    while (getline(cin,str))
    {
        contain.clear();
        for (auto r : str)
            if (isalpha(r))
            {
                contain[r]++;
            }

        max = 0;
        for (auto it = contain.begin(); it != contain.end(); ++it)
            if (max == 0 || max < (*it).second)
                max = (*it).second;

        for (auto it = contain.begin(); it != contain.end(); ++it)
        if ((*it).second==max)
            cout << (*it).first;
        cout << " " << max << endl;
    }
    system("pause");
    return 0;
}