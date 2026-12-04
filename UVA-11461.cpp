#include <iostream>
#include<cmath>
using namespace std;

int main()
{
    long long a, b;
    while (cin >> a >> b)
    {
        if (a==0 && b==0)
            break;

        long long end = sqrt(b);
        int num = 0;
        for (long long i = 1; i <= end;++i)
        {
            if (pow(i,2)<=b && pow(i,2)>=a)
                num++;
        }
        cout << num << endl;
    }

    system("pause");
    return 0;
}