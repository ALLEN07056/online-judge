#include <iostream>
using namespace std;

int main()
{
    int num, column, row, check, x, y;
    while (cin >> num && num)
    {
        int map[num][num];
        for (int i = 0; i < num; ++i)
            for (int j = 0; j < num; ++j)
                cin >> map[i][j];

        check = 0;
        for (int i = 0; i < num; ++i)
        {
            column = 0;
            for (int j = 0; j < num; ++j)
                column += map[i][j];
            if (column % 2 != 0)
            {
                if (check == 1)
                {
                    check = 2;
                    break;
                }

                check = 1;
                x = i;
            }
        }
        y = -1;
        if (check != 2)
        {
            for (int i = 0; i < num; ++i)
            {
                row = 0;
                for (int j = 0; j < num; ++j)
                    row += map[j][i];
                if (row % 2 != 0)
                {
                    if (y == -1)
                    {
                        check = 1;
                        y = i;
                    }
                    else
                    {
                        check = 2;
                        break;
                    }
                }
            }
        }

        

        if (check == 0)
            cout << "OK" << endl;
        else if (check == 1)
            cout << "Change bit (" << x+1<< "," << y+1 << ")" << endl;
        else
            cout << "Corrupt" << endl;
    }
    system("pause");
    return 0;
}
