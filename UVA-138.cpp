#include<iomanip>
#include <iostream>
#include<cmath>
using namespace std;

int main()
{
    int count = 0;
    for (long long n = 2; count < 10;++n)
    {
        long long temp = (n*(n + 1)) / 2;
        if ((long long)sqrt(temp)*(long long)sqrt(temp)==temp)
        {
            count += 1;
            cout << setw(10) << (long long)sqrt(temp) << setw(10) << n << endl;
        }
    }
        system("pause");
    return 0;
}