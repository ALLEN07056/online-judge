#include <iostream>
#include <vector>
using namespace std;

int tmp;
int length;
vector<int> num;
vector<int> tail;
vector<int> pre;

int ceilindex(int index)
{
    int low = 0;
    int high = length;
    while (high - low > 1)
    {
        int mid = (low + high) / 2;
        if (num[tail[mid]] >= num[index])
            high = mid;
        else
            low = mid;
    }
    return high;
}

void LIS()
{
    length = 0;
    tail.assign(num.size(), 0);
    pre.assign(num.size(), 0);
    pre[0] = -1;

    for (int i = 1; i < num.size(); ++i)
        if (num[i] < num[tail[0]])
        {
            pre[i] = -1;
            tail[0] = i;
        }
        else if (num[i] > num[tail[length]])
        {
            pre[i] = tail[length];
            tail[++length] = i;
        }
        else
        {
            int pos = ceilindex(i);
            pre[i] = tail[pos - 1]; // pos = 現在我自己的位置
            tail[pos] = i;
        }
}

void output(int index)
{
    if (index == -1)
        return;
    output(pre[index]);
    cout << num[index] << endl;
}

int main()
{
    while (cin >> tmp)
        num.emplace_back(tmp);

    LIS();

    cout << length + 1 << "\n-\n";
    output(tail[length]);

    system("pause");
    return 0;
}