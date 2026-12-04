#include <iostream>
#include <string>
using namespace std;

void append(string &temp, string list)
{
    if (!temp.empty())
    {
        temp += "ay";
        for (auto l : list)
            if (temp[0] == l)
                return;

        for (size_t i = 0; i < temp.size() - 3; ++i)
        {
            char tmp = temp[i];
            temp[i] = temp[i + 1];
            temp[i + 1] = tmp;
        }
        
    }
}

int main()
{
    string str, temp;
    string list = "aeiouAEIOU";
    while (getline(cin, str))
    {
        temp.clear();
        for (auto r : str)
        {
            if (isalpha(r))
                temp.push_back(r);
            else
            {
                append(temp, list);
                cout <<temp<< r;
                temp.clear();
            }
        }
        append(temp, list);
        cout <<temp<< endl;
    }

    system("pause");
    return 0;
}