#include <iostream>
#include <vector>
using namespace std;

int main()
{
    vector<vector<double>> figure;
    double x1, y1, x2, y2;
    char ch;
    while (cin >> ch)
    {
        if (ch == '*')
            break;
        cin >> x1 >> y1 >> x2 >> y2;
        vector<double> temp = {x1, y1, x2, y2};
        figure.push_back(temp);
    }
    double x, y;
    int count = 1;

    while (cin >> x >> y && !(x == 9999.9 && y == 9999.9))
    {
        bool check = true;
        for (size_t i = 0; i < figure.size(); ++i)
        {
            if (figure[i][0] < x && figure[i][2] > x && figure[i][1] > y && figure[i][3] < y)
            {
                check = false;
                cout << "Point " << count << " is contained in figure " << i + 1 << endl;
            }
        }
        if (check)
            cout << "Point "<<count<<" is not contained in any figure" << endl;
        count++;
    }
    system("pause");
    return 0;
}