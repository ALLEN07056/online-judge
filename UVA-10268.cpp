#include <iostream>
#include<string>
#include<sstream>
using namespace std;

int main()
{
    int x;
    int ia;
    while (cin>>x)
    {
        long long count = 0, ans = 0;
        string str;
        stringstream ss;
        ss.clear();
        cin.ignore();
        getline(cin, str);
        ss << str;
        while (ss>>ia)
        {
            count++;
        }

        ss.clear();
        ss << str;
        ss >> ia;
        ans = ia * (count - 1); //最高次方x的微分的係數

        while (ss>>ia)
        {
            count--;
            ans = ans * x + ia * (count - 1);
        }
        ans=(ans-ia*(count-1))/x;

        cout << ans << endl;
    }
    return 0;
}