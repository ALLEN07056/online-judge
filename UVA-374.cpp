#include <iostream>
using namespace std;

int big_mod(int b, int p, int m)
{
    if (p == 0)
        return 1;
    if (p == 1)
        return b;

    int a = big_mod(b, p / 2, m);
    if (p % 2) // 1 = true
        return (((a * a) % m) * b) % m;
    else
        return (a * a) % m;
}

int main()
{
    int B, P, M;
    while (cin >> B >> P >> M)
        cout << big_mod(B % M, P, M) << endl;

    system("pause");
    return 0;
}