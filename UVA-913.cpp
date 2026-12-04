#include<iostream>
using namespace std;
int main()
{
    long long n,l;
    while(cin>>n&&n)
    {
        l = (n + 1) / 2;
        l = l * l * 2 - 1;
        cout << l*3-6 << endl;
    }
    return 0;
}