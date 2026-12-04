#include <iostream>
using namespace std;

void exchange(int &left,int &right)
{
    int temp = left;
    left = right;
    right = temp;
}

int main()
{
    int n,count;
    while (cin >> n)
    {
        int a[n] = {0};
        for (int i = 0; i < n;++i)
            cin >> a[i];

        count = 0;
        for (int i = 0; i < n - 1;++i)
            for (int j = 0; j < n - 1;++j)
            if (a[j]>a[j+1])
            {
                exchange(a[j], a[j + 1]);
                count += 1;
            }

        cout << "Minimum exchange operations : " << count << endl;
    }
    system("pause");
    return 0;
}