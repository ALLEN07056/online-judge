#include <iostream>
#include<cmath>
using namespace std;

int main()
{
    long long a,b;


    while (cin >> a && a)
    {
        //一開始是關著的
        b = sqrt(a);

        if (b*b==a)
            cout << "yes" << endl;
        else
            cout << "no" << endl;
    }
    system("pause");
    return 0;
}