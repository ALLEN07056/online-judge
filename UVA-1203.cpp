#include <iostream>
#include <queue>
#include <tuple>
using namespace std;

string s;
int q, k;

int main()
{
    tuple<int, int, int> t;
    priority_queue<tuple<int, int, int>, vector<tuple<int, int, int>>, greater<tuple<int, int, int>>> p;
    while(cin>>s)
    {
        if(s=="#")
            break;  
        cin >> q >> k;
        p.push({k, q, k});
    }
    cin >> q;
    for (int i = 0; i < q;++i)
    {
        cout << get<1>(p.top()) << endl;
        p.push({get<0>(p.top()) + get<2>(p.top()), get<1>(p.top()), get<2>(p.top())});
        p.pop();
    }
        system("pause");
    return 0;
}
