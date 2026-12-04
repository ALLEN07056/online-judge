#include <climits>
#include <iostream>
using namespace std;

int n;
char age, direction, u, v, s, t;
int w;
int dp1[26][26], dp2[26][26];
int result;

void floyd_warshall()
{
    for (int k = 0; k < 26; ++k)
        for (int i = 0; i < 26; ++i)
            for (int j = 0; j < 26; ++j)
            {
                dp1[i][j] = min(dp1[i][j], dp1[i][k] + dp1[k][j]);
                dp2[i][j] = min(dp2[i][j], dp2[i][k] + dp2[k][j]);
            }
}

int main()
{
    while (cin >> n && n)
    {
        for (int i = 0; i < 26; ++i)
        {
            for (int j = 0; j < 26; ++j)
                dp1[i][j] = dp2[i][j] = INT_MAX / 2;
            dp1[i][i] = dp2[i][i] = 0;
        }

        for (int i = 0; i < n; ++i)
        {
            cin >> age >> direction >> u >> v >> w;
            auto ptr = (age == 'Y') ? dp1 : dp2;

            ptr[u - 'A'][v - 'A'] = min(w, ptr[u - 'A'][v - 'A']);
            if (direction == 'B')
                ptr[v - 'A'][u - 'A'] = min(w, ptr[v - 'A'][u - 'A']);
        }

        floyd_warshall();

        cin >> s >> t;
        result = INT_MAX / 2;
        for (int k = 0; k < 26; ++k)
            result = min(result, dp1[s - 'A'][k] + dp2[t - 'A'][k]);

        if (result == INT_MAX / 2)
            cout << "You will never meet.";
        else
        {
            cout << result;
            for (int k = 0; k < 26; ++k)
                if (result == dp1[s - 'A'][k] + dp2[t - 'A'][k])
                    cout << ' ' << char(k + 'A');
        }
        cout << endl;
    }
    system("pause");
    return 0;
}