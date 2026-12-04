#include <iostream>
#include <vector>
using namespace std;

bool check(unsigned long long ll, vector<unsigned long long> list)
{
    for (size_t i = 0; i < list.size(); ++i)
        if (list[i] == ll)
            return true;
    return false;
}

unsigned length(vector<unsigned long long> list, unsigned long long ll)
{
    for (size_t i = 0; i < list.size(); ++i)
        if (list[i] == ll)
            return list.size() - i;
}

int main()
{
    unsigned long long z, i, m, l, ll;
    vector<unsigned long long> list;
    int count = 1;
    unsigned times;
    while (cin >> z >> i >> m >> l && (z && i && m && l))
    {
        list.clear();

        list.push_back(l);
        ll = (z * l + i) % m;
        while (!check(ll, list))
        {
            list.push_back(ll);
            ll = (z * ll + i) % m;
        }
        times = length(list, ll);
        cout << "Case " << count++ << ": " << times << endl;
    }

    system("pause");
    return 0;
}