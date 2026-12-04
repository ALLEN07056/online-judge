#include <iostream>

using namespace std;

int main()
{
    int l, h, r;

    int build[10000] = {0};
    int temp[9999] = {0};
    int max_r = 0;
    while (cin >> l >> h >> r)
    {
        if (max_r < r)
            max_r = r;
        for (int i = l; i <= r; ++i)
        {
            if (build[i] < h)
            {
                build[i] = h;
            }
            if (i != r)
            {
                if (temp[i] < h)
                    temp[i] = h;
            }
        }
    }
    int now_h = -1;
    bool check = true;
    for (int i = 1; i <= max_r; ++i)
    {
        if (now_h < build[i])
        { 
            if (check)
            {
                cout<< i << " " << build[i];
            }
            else
            cout<<" "<< i << " " << build[i];
            check = false;
            now_h = build[i];
        }
        if (now_h < temp[i])
        {
            cout <<" "<< i << " " << temp[i];
            now_h = temp[i];
        }
        if (now_h > build[i])
        {
            cout <<" "<< i - 1 << " " << build[i];
            now_h = build[i];
        }
        if (now_h > temp[i])
        {
            cout<<" "<< i << " " << temp[i];
            now_h = temp[i];
        }
    }
    cout << endl;
    system("pause");
    return 0;
}