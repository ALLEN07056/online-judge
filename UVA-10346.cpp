#include <iostream>
using namespace std;

int main()
{
    int n, k,total;
    while (cin>>n>>k)
    {
        total = 0;
        while (n>0)
        {
            if (n>=k)
            {
                total += k;
                n -= k;
                n += 1;
            }
            else
            {
                total += n;
                n = 0;
            }
        }
        cout << total << endl;
    }
    system("pause");
    return 0;
}