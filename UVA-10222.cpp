#include <iostream>
#include <string>
using namespace std;
int main()
{
    string initis = " 234567890-=ertyuiop[]\\dfghjkl;'cvbnm,./";
    string update = " `1234567890qwertyuiop[asdfghjklzxcvbnm,";
    string str;

    getline(cin, str);

    for (size_t r = 0; r < str.size(); ++r)
        for (size_t i = 0; i < initis.size(); ++i)
            if (tolower(str[r]) == initis[i])
            {
                cout << update[i];
                break;
            }
    
    cout << '\n';
    system("pause");
    return 0;
}
