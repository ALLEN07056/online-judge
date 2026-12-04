#include <iostream>
using namespace std;

int main()
{
    int kase;
    cin >> kase;
    long long in_num, num, re_num;
    int times;

    while (kase--)
    {
        cin >> in_num;
        times = 0;
        while (true)
        {
            re_num = 0;
            num = in_num;
            
            while (num>0)
            {
                re_num = re_num * 10 + num % 10;
                num /= 10;
            }

            if (re_num == in_num && times!=0)
                break;
            times += 1;
            in_num += re_num;
        }


        cout << times << " " << in_num << endl;
    }

    system("pause");
    return 0;
}