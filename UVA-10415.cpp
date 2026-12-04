#include <iostream>
#include <string>
using namespace std;

int main()
{
    int kase;
    cin >> kase;
    cin.ignore();
    string str;
    while (kase--)
    {
        getline(cin, str);
        int ans[11] = {0};
        int now[11] = {0};
        for (auto ch : str)
        {
            switch (ch)
            {
            case 'c':
                for (int i = 1; i < 11; ++i)
                    if (i == 2 || i == 3 || i == 4 || i == 7 || i == 8 || i == 9 || i == 10)
                    {
                        if (now[i] == 0)
                        {
                            now[i] = 1;
                            ans[i] += 1;
                        }
                    }
                    else
                        now[i] = 0;

                break;
            case 'd':
                for (int i = 1; i < 11; ++i)
                    if (i == 2 || i == 3 || i == 4 || i == 7 || i == 8 || i == 9)
                    {
                        if (now[i] == 0)
                        {
                            now[i] = 1;
                            ans[i] += 1;
                        }
                    }
                    else
                        now[i] = 0;

                break;
            case 'e':
                for (int i = 1; i < 11; ++i)
                    if (i == 2 || i == 3 || i == 4 || i == 7 || i == 8)
                    {
                        if (now[i] == 0)
                        {
                            now[i] = 1;
                            ans[i] += 1;
                        }
                    }
                    else
                        now[i] = 0;

                break;
            case 'f':
                for (int i = 1; i < 11; ++i)
                    if (i == 2 || i == 3 || i == 4 || i == 7)
                    {
                        if (now[i] == 0)
                        {
                            now[i] = 1;
                            ans[i] += 1;
                        }
                    }
                    else
                        now[i] = 0;

                break;
            case 'g':
                for (int i = 1; i < 11; ++i)
                    if (i == 2 || i == 3 || i == 4)
                    {
                        if (now[i] == 0)
                        {
                            now[i] = 1;
                            ans[i] += 1;
                        }
                    }
                    else
                        now[i] = 0;

                break;
            case 'a':
                for (int i = 1; i < 11; ++i)
                    if (i == 2 || i == 3)
                    {
                        if (now[i] == 0)
                        {
                            now[i] = 1;
                            ans[i] += 1;
                        }
                    }
                    else
                        now[i] = 0;

                break;
            case 'b':
                for (int i = 1; i < 11; ++i)
                    if (i == 2)
                    {
                        if (now[i] == 0)
                        {
                            now[i] = 1;
                            ans[i] += 1;
                        }
                    }
                    else
                        now[i] = 0;

                break;
            case 'C':
                for (int i = 1; i < 11; ++i)
                    if (i == 3)
                    {
                        if (now[i] == 0)
                        {
                            now[i] = 1;
                            ans[i] += 1;
                        }
                    }
                    else
                        now[i] = 0;

                break;
            case 'D':
                for (int i = 1; i < 11; ++i)
                    if (i == 1 || i == 2 || i == 3 || i == 4 || i == 7 || i == 8 || i == 9)
                    {
                        if (now[i] == 0)
                        {
                            now[i] = 1;
                            ans[i] += 1;
                        }
                    }
                    else
                        now[i] = 0;

                break;
            case 'E':
                for (int i = 1; i < 11; ++i)
                    if (i == 1 || i == 2 || i == 3 || i == 4 || i == 7 || i == 8)
                    {
                        if (now[i] == 0)
                        {
                            now[i] = 1;
                            ans[i] += 1;
                        }
                    }
                    else
                        now[i] = 0;

                break;
            case 'F':
                for (int i = 1; i < 11; ++i)
                    if (i == 1 || i == 2 || i == 3 || i == 4 || i == 7)
                    {
                        if (now[i] == 0)
                        {
                            now[i] = 1;
                            ans[i] += 1;
                        }
                    }
                    else
                        now[i] = 0;

                break;
            case 'G':
                for (int i = 1; i < 11; ++i)
                    if (i == 1 || i == 2 || i == 3 || i == 4)
                    {
                        if (now[i] == 0)
                        {
                            now[i] = 1;
                            ans[i] += 1;
                        }
                    }
                    else
                        now[i] = 0;

                break;
            case 'A':
                for (int i = 1; i < 11; ++i)
                    if (i == 1 || i == 2 || i == 3)
                    {
                        if (now[i] == 0)
                        {
                            now[i] = 1;
                            ans[i] += 1;
                        }
                    }
                    else
                        now[i] = 0;

                break;
            case 'B':
                for (int i = 1; i < 11; ++i)

                    if (i == 1 || i == 2)
                    {
                        if (now[i] == 0)
                        {
                            now[i] = 1;
                            ans[i] += 1;
                        }
                    }
                    else
                        now[i] = 0;
                break;
            default:
                break;
            }
        }
        cout << ans[1];
        for (int i = 2; i < 11; ++i)
            cout << " " << ans[i];
        cout << endl;
    }

    system("pause");
    return 0;
}