#include <iostream>
#include<string>
using namespace std;

int main()
{
    string week_arr[7] = {"Friday","Saturday", "Sunday","Monday", "Tuesday", "Wednesday", "Thursday"};
    int month_arr[12] = { 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31 }; //1/1 = saturday
    int a;
    cin >> a;
    for (int i = 0; i < a;++i)
    {
        int month = 0,day = 0;
        cin >> month >> day;
        int total = 0;
        for (int j = 1; j < month;++j)
            total += month_arr[j - 1];
        total += day;
        cout << week_arr[total % 7] << endl;
    }
        return 0;
}
