#include <iostream>
using namespace std;

int main()
{
    int n,digit,mul;
    while (cin>>n)
    {
        digit = 1;
        mul = 1;
        while (mul%n!=0)
        {
            mul %= n;
            mul *= 10;
            mul += 1;
            digit += 1;
        }
        cout << digit << endl;
    }
    system("pause");
    return 0;
}