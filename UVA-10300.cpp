#include <iostream>
using namespace std;

int main()
{
    int kase;
    cin >> kase;
    while (kase--)
    {
        int num;
        cin >> num;
        int total = 0;
        int a, b, c;
        while (num--)
        {
            cin >> a >> b >> c;
            total += a * c;
        }
        cout << total << endl;
    }
    system("pause");
    return 0;
}