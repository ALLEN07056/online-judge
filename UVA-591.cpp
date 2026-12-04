#include <iostream>
using namespace std;

int main()
{
    int num;
    int kase = 1;
    while (cin>>num && num)
    {
        
        int arr[num] = {0};
        int total = 0;
        for (int i = 0; i < num;++i)
        {
            cin >> arr[i];
            total += arr[i];
        }
        total /= num;
        int times = 0;
        for (int i = 0; i < num;++i)
        {
            times += abs(arr[i] - total);
        }
        cout << "Set #" << kase++ << endl;
        cout << "The minimum number of moves is " << times / 2 << "." << endl<<endl;
    }
    system("pause");
    return 0;
}