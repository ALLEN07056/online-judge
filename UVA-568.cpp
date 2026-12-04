#include <iostream>
#include<iomanip>
#include <vector>
using namespace std;

vector<long long> mul(vector<long long> temp, vector<long long> n)
{
    vector<long long> product(temp.size()+n.size(), 0);
    vector<long long>::iterator it = product.begin();

    for (size_t i = 0; i < temp.size(); ++i)
    {
        it = product.begin() + i;
        for (size_t j = 0; j < n.size(); ++j, ++it)
            *it += temp[i] * n[j];
    }

    for (size_t i = 0; i < product.size(); ++i)
        while (product[i] > 9)
        {
            product[i] -= 10;
            product[i + 1] += 1;
        }

    while (*(product.end() - 1) == 0)
        product.pop_back();

    return product;
}

long long find_last(vector<long long> temp)
{
    for (size_t i = 0; i < temp.size(); ++i)
        if (temp[i] != 0)
            return temp[i];
}

int main()
{
    long long a, n;
    vector<long long> map;
    vector<long long> temp;
    temp.push_back(1);
    map.push_back(1);
    for (long long i = 1; i <= 10000; ++i)
    {
        n = i;
        vector<long long> a;
        while (n > 0)
        {
            a.push_back(n % 10);
            n /= 10;
        }
        temp = mul(temp, a);
        map.push_back(find_last(temp));
    }

    while (cin >> a)
        cout <<setw(5)<< a << " -> " << map[a] << endl;

    system("pause");
    return 0;
}