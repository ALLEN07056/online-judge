#include <iostream>
#include<string>
using namespace std;

int main()
{
    string str;
    while (cin>>str)
    {
        for (auto r:str)
            cout << (char)(r - 7);
        cout << endl;
    }
    system("pause");
    return 0;
}
