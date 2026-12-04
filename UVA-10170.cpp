#include <iostream>
using namespace std;

int main()
{
    long long s, d;
    while (cin>>s>>d)
    {
        for (long long i = s; i < d;i+=s)
            s++;
            
        cout << s << endl;
    }

    return 0;
}