#include <iostream>
#include <string>
using namespace std;

int main()
{
    string str;
    int x_max, y_max;
    cin >> x_max >> y_max;
    int map[x_max + 1][y_max + 1] = {0};
    char fa[4] = {'N', 'E', 'S', 'W'};

    int x, y;
    char face;
    while (cin >> x >> y >> face)
    {
        cin.ignore();
        getline(cin, str);
        bool loose = false;
        for (size_t i = 0; i < str.length(); ++i)
        {
            char r = str[i];
            if (r == 'R')
            {
                for (int i = 0; i < 4; ++i)
                    if (face == fa[i])
                    {
                        face = fa[(i + 1) % 4];
                        break;
                    }
            }
            else if (r == 'L')
            {
                for (int i = 0; i < 4; ++i)
                    if (face == fa[i])
                    {
                        face = fa[(i - 1) < 0 ? 3 : i - 1];
                        break;
                    }
            }
            else if (r == 'F')
            {
                if (face == 'N')
                {
                    if (y + 1 > y_max)
                    {
                        if (map[x][y]==1)
                            continue;
                        loose = true;
                        map[x][y] = 1;
                        break;
                    }
                    y += 1;
                }
                else if (face == 'E')
                {
                    if (x + 1 > x_max)
                    {
                        if (map[x][y]==1)
                            continue;
                        loose = true;
                        map[x][y] = 1;
                        break;
                    }
                    x += 1;
                }
                else if (face == 'S')
                {
                    if (y - 1 < 0)
                    {
                        if (map[x][y]==1)
                            continue;
                        loose = true;
                        map[x][y] = 1;
                        break; 
                    }
                    y -= 1;
                }
                else if (face == 'W')
                {
                    if (x - 1 < 0)
                    {
                        if (map[x][y]==1)
                            continue;
                        loose = true;
                        map[x][y] = 1;
                        break;
                    }
                    x -= 1;
                }
            }
        }

        cout << x << " " << y << " " << face;
        if (loose)
            cout << " LOST";
        cout << endl;
    }

    system("pause");
    return 0;
}