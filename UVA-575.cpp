#include <cmath>
#include <iostream>
#include <string>
using namespace std;

int main()
{
    string str;
    long long total;
    while (cin >> str)
    {
        if (str == "0")
            break;
        total = 0;
        long long times = 1;
        for (int i = str.size() - 1; i >= 0; --i, times++)
        {
            total += (long long)(str[i] - '0') * (pow(2, times) - 1);
        }
        cout << total << endl;
    }
    system("pause");
    return 0;
}