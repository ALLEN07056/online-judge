#include <string>
#include <algorithm>
#include <iostream>
using namespace std;
int main()
{
    int times;
    cin >> times;
    string arr[times];
    string name;

    for (int i = 0; i < times;++i)
    {
        cin >> arr[i];
        getline(cin, name);
    }
    sort(arr, arr + times);

    for (int i = 0; i < times;)
    {
        int count = 0;
        int j = i;
        cout << arr[i] << " ";
        for (; j < times;++j)
        {
            if (arr[j]!=arr[i])
                break;
            count++;
        }
        cout << count << endl;
        i = j;
    }
    system("pause");
    return 0;
}
