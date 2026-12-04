#include <iostream>
#include<cmath>
#include<iomanip>
using namespace std;

int main()
{
    double pi = 3.141592653589793;
    double x1, y1, x2, y2, x3, y3;
    double a, b, c, d, e, f,x,y,r;
    while (cin>>x1>>y1>>x2>>y2>>x3>>y3)
    {
        a = 2 * (x2 - x1);
        b = 2 * (y2 - y1);
        c = x2 * x2 - x1 * x1 + y2 * y2 - y1 * y1;
        d = 2 * (x2 - x3);
        e = 2 * (y2 - y3);
        f = x2 * x2 - x3 * x3 + y2 * y2 - y3 * y3;
        x = (c * e - b * f) / (a * e-b*d);
        y = (c * d - a * f) / (b * d - a * e);
        r = sqrt((x - x1) * (x - x1) + (y - y1) * (y - y1));
        cout <<fixed<<setprecision(2)<< 2 * r * pi << endl;
    }
    system("pause");
    return 0;
}