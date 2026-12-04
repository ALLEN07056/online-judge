#include <iomanip>
#include <iostream>
#include <vector>
using namespace std;

int main()
{
    int N, temp;
    vector<int> prime; // prime table
    vector<int> num;
    bool check;
    for (int i = 2; i < 100; ++i)
    {
        check = true;
        for (int j = 1; j < i; ++j)
            if (j != 1 && i % j == 0)
            {
                check = false;
                break;
            }
        if (check)
            prime.push_back(i);
    }

    while (cin >> N && N)
    {
        num.clear();
        num.insert(num.begin(), prime.size(), 0);

        for (int i = N; i > 1; --i)
        {
            temp = i;
            for (size_t j = 0; temp != 1; ++j)
            {
                while (temp % prime[j] == 0)
                {
                    num[j]++;
                    temp /= prime[j];
                }
            }
        }

        cout <<setw(3)<< N << "! =";
        for (size_t i = 0; prime[i]<=N  && i < prime.size(); ++i)
        {
            if (i==15)
                cout << endl
                     << "      ";
            cout << setw(3) << num[i];
        }
        cout << endl;
    }
    system("pause");
    return 0;
}