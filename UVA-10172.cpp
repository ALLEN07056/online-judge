#include <iostream>
#include <queue>
#include <stack>
#include <vector>
using namespace std;

int SET;
int N, S, Q;
int c, tmp;
int total;
int now_state;
bool the_end;
stack<int> cargo;
vector<queue<int>> b;

int main()
{
    cin >> SET;
    while (SET--)
    {
        // N = station
        // S = cargo
        // Q = queue
        cin >> N >> S >> Q;
        cargo = stack<int>();
        b.assign(N, queue<int>());
        for (int i = 0; i < N; ++i)
        {
            cin >> c;
            for (int j = 0; j < c; ++j)
            {
                cin >> tmp;
                b[i].emplace(tmp - 1);
            }
        }

        now_state = 0;
        total = 0;
        while (true)
        {
            // pop
            while (!cargo.empty() && (cargo.top() == now_state || b[now_state].size() < Q))
            {
                if (cargo.top() != now_state)
                    b[now_state].emplace(cargo.top());
                cargo.pop();
                total += 1;
            }

            // push
            while (cargo.size() < S && !b[now_state].empty())
            {
                cargo.emplace(b[now_state].front());
                b[now_state].pop();
                total += 1;
            }

            // to next state
            the_end = true;
            for (int i = 0; i < N; ++i)
                if (!b[i].empty() || !cargo.empty())
                {
                    now_state = (now_state + 1) % N;
                    total += 2;
                    the_end = false;
                    break;
                }

            if (the_end)
                break;
        }
        cout << total << endl;
    }
    system("pause");
    return 0;
}
