#include <iostream>
#include <unordered_map>
using namespace std;

int n, N, tmp, r, l, result;

int main()
{
    cin >> n;
    while(n--)
    {
        cin >> N;
        result = r = l = 0;
        unordered_map<int, int> s;
        while(N--)
        {
            cin >> tmp;
            if(s.count(tmp))
                l = max(l, s[tmp] + 1);
            result = max(result, r - l + 1);
            s[tmp] = r;
            ++r;
        }
        cout << result << endl;
    }

    system("pause");
    return 0;
}
