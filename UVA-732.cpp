#include <iostream>
#include <stack>
#include <string>
using namespace std;

string a, b;
stack<char> s;

void dfs(int input, int output, string result)
{
    if (output == b.length())
    {
        cout << result << endl;
        return;
    }
    if (input < a.length())
    {
        s.push(a[input]);
        dfs(input + 1, output, result + (result.empty() ? "i" : " i"));
        s.pop();
    }
    if (!s.empty() && s.top() == b[output])
    {       
        char tmp = s.top();
        s.pop();
        dfs(input, output + 1, result + (result.empty() ? "o" : " o"));
        s.push(tmp);
    }
}

int main()
{
    while (cin >> a >> b)
    {
        cout << "[\n";
        s = stack<char>();
        if (a.length() == b.length() && !a.empty())
            dfs(0, 0, "");
        cout << "]\n";
    }
    system("pause");
    return 0;
}
