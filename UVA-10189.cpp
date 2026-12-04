#include <iostream>
using namespace std;

int main()
{
    int a, b;
    int kase = 1;
    char ch;
    while (cin >> a >> b && (a || b))
    {
        if (kase > 1)
            cout << endl;

        int map[a][b] = {0};
        for (int i = 0; i < a; ++i)
            for (int j = 0; j < b; ++j)
            {
                cin >> ch;
                if (ch == '*')
                    map[i][j] = -1;
                else
                {
                    map[i][j] = 0;
                }
            }

        for (int i = 0; i < a; ++i)
            for (int j = 0; j < b; ++j)
                if (map[i][j] == -1)
                    for (int k = i - 1; k <= i + 1 && k < a; ++k)
                    {
                        if (k < 0)
                            continue;
                        for (int c = j - 1; c <= j + 1 && c < b; ++c)
                        {
                            if (c < 0)
                                continue;
                            if (map[k][c] != -1)
                                map[k][c] += 1;
                        }
                    }

        cout << "Field #" << kase++ << ":" << endl;
        for (int i = 0; i < a; ++i)
        {
            for (int j = 0; j < b; ++j)
                if (map[i][j] == -1)
                    cout << '*';
                else
                    cout << map[i][j];
            cout << endl;
        }
    }
    system("pause");
    return 0;
}