#include <cmath>
#include <iomanip>
#include <iostream>
using namespace std;

int main()
{
    int d, digit;
    while (cin >> d)
    {
        digit = pow(10, d / 2);
        for (int i = 0; i < digit; ++i)
            for (int j = 0; j < digit; ++j)
                if ((i + j) * (i + j) == i * digit + j)
                    cout << setw(d / 2) << setfill('0') << i << setw(d / 2) << setfill('0') << j << endl;
    }
    system("pause");
    return 0;
}