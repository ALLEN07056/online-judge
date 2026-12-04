#include <iomanip>
#include <iostream>
using namespace std;

int main()
{
    double point[4][2] = {0};
    while (cin >> point[0][0])
    {
        for (int i = 0; i < 4; ++i)
            for (int j = 0; j < 2; ++j)
                if (!(i == 0 && j == 0))
                    cin >> point[i][j];
        // y - y1 = m(x-x1);
        double ans[2] = {0};
        for (int i = 0; i < 2; ++i)
            for (int j = 2; j < 4; ++j)
                if (point[i][0] == point[j][0] && point[i][1] == point[j][1])
                {
                    // 此時point[i]==point[j]
                    // i = 0 or 1  -> 1-i
                    // j = 2 or 3  -> 5-j

                    //計算j的斜率放到point[1-i]上
                    double x = (point[5 - j][0] - point[j][0]);
                    double y = (point[5 - j][1] - point[j][1]);
                    ans[0] = point[1 - i][0] + x;
                    ans[1] = point[1 - i][1] + y;
                    break;
                }
        cout << fixed << setprecision(3) << ans[0] << " " << ans[1] << endl;
    }
    system("pause");
    return 0;
}