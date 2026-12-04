#include <iostream>
#include <string>

using namespace std;

int main()
{
    string a;
    int check = 1;
    while (getline(cin, a))
    {
        
        for (size_t i = 0; i < a.length(); ++i)
        {
            if (a[i] == '"')
            {
                if(check)
                {
                    cout << "``";
                    check = 0;
                }
                else
                {
                    cout << "''";
                    check = 1;
                }
            }
            else
                cout << a[i];
        }
        cout << endl;
    }
    return 0;
}
