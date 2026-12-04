#include <iomanip>
#include <iostream>
using namespace std;

int main()
{
    double hour, minute, angle;
    char temp;
    while (cin >> hour >> temp >> minute && (hour || minute))
    {
        if (hour == 12)
            hour = 0;
        
        hour = (hour + (minute / 60)) * 5;
        angle = abs(minute * 6 - hour * 6);
        if (angle>=180)
            angle =360-angle;
        cout << fixed << setprecision(3) << angle << endl;
    }
    system("pause");
    return 0;
}