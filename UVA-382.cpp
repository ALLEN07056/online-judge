#include <iostream>
#include<iomanip>
using namespace std;

int main()
{
    cout << "PERFECTION OUTPUT" << endl;
    int a, total;
    while (cin >> a && a)
    {
        cout <<fixed<<setw(5)<< a;
        total = 0;
        for (int i = 1; i <= (a + 1) / 2; ++i)
            if (a % i == 0)
                total += i;
        if ( a==1||total<a)
            cout << "  DEFICIENT" << endl;
        else if(total==a)
        cout << "  PERFECT" << endl;
        else
        cout << "  ABUNDANT" << endl;
    }
    cout << "END OF OUTPUT" << endl;
    system("pause");
    return 0;
}