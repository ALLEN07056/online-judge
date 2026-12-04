#include <iostream>
#include <vector>
using namespace std;

int main()
{
    vector<int> fib[5001];
    fib[0].push_back(0);
    fib[1].push_back(1);
    for (size_t i = 2; i < 5001; ++i)
    {
        size_t length = (fib[i - 1].size() > fib[i - 2].size()) ? fib[i - 1].size() + 1 : fib[i - 2].size() + 1;
        vector<int> temp(length, 0);
        for (size_t j = 0; j < length - 1; ++j)
        {
            if (j < fib[i - 1].size())
            {
                temp[j] += fib[i - 1][j];
            }
            if (j < fib[i - 2].size())
            {
                temp[j] += fib[i - 2][j];
            }
            while (temp[j] > 9)
            {
                temp[j] -= 10;
                temp[j + 1] += 1;
            }
        }
        while (*(temp.end() - 1) == 0)
            temp.pop_back();
        fib[i] = temp;
    }
    int n;
    while (cin >> n)
    {
        cout << "The Fibonacci number for " << n << " is ";
        for (int i = fib[n].size() - 1; i >= 0;--i)
            cout << fib[n][i];
        cout << endl;
    }


    system("pause");
    return 0;
}