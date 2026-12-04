#include <iostream>
#include <vector>
using namespace std;

int main()
{
    long long n, a;
    while (cin >> n >> a)
    {
        if (n <= 1 || a <= 1 || n < a || (n % 2 != a % 2))
        {
            cout << "Boring!" << endl;
            continue;
        }

        vector<int> arr;
        bool ans = true;

        arr.clear();
        arr.push_back(n);
        while (n > 1)
        {
            if (n % a == 0)
            {
                n /= a;
                arr.push_back(n);
            }
            else
            {
                ans = false;
                break;
            }
        }
        if (ans)
        {
            cout << arr[0];
            for (size_t i = 1; i < arr.size(); ++i)
                cout << " " << arr[i];
        }
        else
            cout << "Boring!";
        cout << endl;
    }
    system("pause");
    return 0;
}