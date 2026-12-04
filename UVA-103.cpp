#include <algorithm>
#include <iostream>
using namespace std;

bool check(int left[], int right[], int size)
{
    for (int i = 0; i < size; ++i)
        if (left[i] >= right[i])
            return false;
    return true;
}

int *now_array(int stk[], int now)
{
    int *temp = new int[now];
    for (int i = 0; i < now; ++i)
        temp[i] = stk[i];
    return temp;
}
int main()
{
    int k, n,leng;
    while (cin >> k >> n)
    {
        int stk[k][n];
        int num[k];
        int length[k] = {0};
        string st,str[k];

        for (int i = 0; i < k; ++i)
        {
            for (int j = 0; j < n; ++j)
                cin >> stk[i][j];
            sort(stk[i], stk[i] + n);
        }

        for (int i = 0; i < k; ++i)
        {
            str[i] = i + 1 + '0';
            num[i] = i + 1;
        }

        for (int i = 0; i < k - 1; ++i)
            for (int j = 0; j < k - 1; ++j)
                if (stk[j][0]>stk[j+1][0])
                {
                    for (int a = 0; a < n; ++a)
                    {
                        int temp = stk[j][a];
                        stk[j][a] = stk[j + 1][a];
                        stk[j + 1][a] = temp;
                    }
                    int tmp = num[j];
                    num[j] = num[j + 1];
                    num[j + 1] = tmp;
                }

        for (int i = 0; i < k; ++i)
        {
            int *now = now_array(stk[i], n);
            leng = 0;
            st.clear();
            for (int j = i + 1; j < k;++j)
            {
                if (check(now,stk[j],n))
                {
                    now = now_array(stk[j], n);
                    leng+= 1;
                    st.push_back(' ');
                    st.push_back(num[j] + '0');
                }
            }
            if (leng>length[i])
            {
                length[i] = leng;
                str[num[i]-1].clear();
                str[num[i] - 1].push_back(num[i] - '0');
                str[num[i] - 1] = st;
            }
        }
        cout << "F";
    }
    system("pause");
    return 0;
}