#include <iostream>
#include <string>
using namespace std;

int main()
{
    int kase;
    cin >> kase;
    for (int k = 1; k <= kase; ++k)
    {
        string s1, s2;
        cin >> s1 >> s2;
        int i1 = 0, i2 = 0;

        for (int i = s1.size() - 1, j = 1; i >= 0; --i, j *= 2)
            if (s1[i] == '1')
                i1 += j;
        for (int i = s2.size() - 1, j = 1; i >= 0; --i, j *= 2)
            if (s2[i] == '1')
                i2 += j;

        int temp;
        if (i2>i1)
        {
            temp = i2;
            i2 = i1;
            i1 = temp;
        }

        while (i2>0)//輾轉相除法
        {
            temp = i1 % i2;
            i1 = i2;
            i2 = temp;
        }
        
        if (i1!=1)
            cout << "Pair #" << k << ": All you need is love!" << endl;
        else
            cout << "Pair #" << k << ": Love is not all you need!" << endl;
    }

    system("pause");
    return 0;
}