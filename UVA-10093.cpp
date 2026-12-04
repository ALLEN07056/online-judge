#include <cmath>
#include <iostream>
#include <string>
using namespace std;

// N = 2~62
// 0~9 = 0~9
// A~Z = 10~35
// a~y = 36~61
//  is divisible by (N-1)

int main()
{
    string str;
    while (getline(cin, str))
    {
        int sum = 0;
        int max = 1;
        int temp = 0;
        for (int i = 0; i < str.size(); ++i)
        {
            if (str[i] >= '0' && str[i] <= '9')
                temp = str[i] - '0';
            else if (str[i] >= 'A' && str[i] <= 'Z')
                temp = str[i] - 'A' + 10;
            else if (str[i] >= 'a' && str[i] <= 'z')
                temp = str[i] - 'a' + 36;
            else
                continue;

            if (max < temp)
                max = temp;
            sum += temp; 
        }
        for (int i = max; i < 62; ++i)
            if (sum % i == 0)
            {
                cout << i + 1 << endl;
                break;
            }
            else if (i==61)
                cout << "such number is impossible!" << endl;
    }
    // system("pause");
    return 0;
}