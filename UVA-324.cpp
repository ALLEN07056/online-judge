#include <iostream>
#include <vector>
#include<iomanip>
using namespace std;

vector<int> mul(vector<int> ans, vector<int> v)
{
    vector<int> product(ans.size() + v.size(), 0);
    vector<int>::iterator it1 = ans.begin();
    vector<int>::iterator it2 = v.begin();
    vector<int>::iterator it = product.begin();
    for (size_t i = 0; it1 != ans.end(); ++it1, ++i)
    {
        it = product.begin() + i;
        for (it2 = v.begin(); it2 != v.end(); ++it2)
        {
            *it += *it1 * *it2;
            it += 1;
        }
    }

    for (it = product.begin(); it != product.end(); ++it)
    {
        while (*it > 9)
        {
            *it -= 10;
            *(it + 1) += 1;
        }
    }
    while (*(product.end()-1)==0)
        product.pop_back();
    return product;
}

void pluss(int a, vector<int> &v)
{
    v[0] += a;
    for (size_t i = 0; i < v.size(); ++i)
    {
        while (v[i] > 9)
        {
            if (i == v.size() - 1)
                v.push_back(1);
            else
                v[i + 1] += 1;
            v[i] -= 10;
        }
    }
}

int main()
{
    vector<int> v, ans;
    int n;
    while (cin >> n && n)
    {
        v.clear();
        ans.clear();
        int arr[10] = {0};

        v.push_back(1);
        ans.push_back(1);

        for (int i = 1; i <= n; ++i)
        {
            ans = mul(ans, v);
            pluss(1, v);
        }

        for (size_t i = 0; i < ans.size(); ++i)
        {
            arr[ans[i]] += 1;
        }
            
        cout << n << "! --" << endl;
        for (int i = 0; i < 10;++i)
        {
            if (i==5)
                cout << endl;
            if (i==0||i==5)
                cout << "   (";
            else
                cout << "    (";
            cout << i << ")" << setw(5) << arr[i];
        }
        cout << endl;
    }

    system("pause");
    return 0;
}