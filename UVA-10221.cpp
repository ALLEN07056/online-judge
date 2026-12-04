#define _USE_MATH_DEFINES
#include <cmath>
#include <iomanip>
#include <iostream>
#include <string>
using namespace std;

int main()
{
    double r = 6440; // km
    double pi = M_PI;
    double s;
    double a;
    string str;
    while (cin >> s >> a >> str)
    {
        if (str == "min") // 1(deg)==60(min)
            a /= 60;
        while (a >= 360)
            a -= 360;
        if (a > 180)
            a = 360 - a;
        cout << fixed << setprecision(6);

        cout << (s + r) * a * pi / 180 << " ";
        cout << (s + r) * sin(a / 2 * pi / 180) * 2 << endl;
    }
    system("pause");
    return 0;
}