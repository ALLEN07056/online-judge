#include <iostream>
#include<vector>
using namespace std;

int main()
{
    int a;
    while (cin>>a)
    {
        if (a==0)
            break;

        vector<int> str;
        int num = 0;

        cout << "The parity of ";

        while (a>0)
        {
            if (a%2==1)
            {
                str.push_back(1);
                num++;
            }
            else
            {
                str.push_back(0);
            }
            a /= 2;
        }

        for (int i = str.size() - 1; i >= 0;--i)
            cout << str[i];

        cout <<" is "<<num<< " (mod 2)." << endl;
    }

    // system("pause");
    return 0;
}