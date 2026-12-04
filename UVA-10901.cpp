    #include <climits>
    #include <iostream>
    #include <queue>
    #include <vector>
    using namespace std;

    int c, n, t, m, tmp;
    int Time, now;
    string s;

    int main()
    {
        cin >> c;
        while (c--)
        {
            cin >> n >> t >> m;
            queue<pair<int, int>> q[2];
            vector<int> arrive_time(m);
            for (int i = 0; i < m; ++i)
            {
                cin >> tmp >> s;
                if (s == "left")
                    q[0].push({i, tmp});
                else
                    q[1].push({i, tmp});
            }
            Time = 0;
            now = 0;
            while (!q[0].empty() || !q[1].empty())
            {
                int closest = INT_MAX;
                if (!q[0].empty())
                    closest = q[0].front().second;
                if (!q[1].empty())
                    closest = min(closest, q[1].front().second);

                Time = max(Time, closest);
                int cnt = 0; // 船上幾台車
                while (!q[now].empty() && cnt < n && q[now].front().second <= Time)
                {
                    arrive_time[q[now].front().first] = Time + t;
                    q[now].pop();
                    cnt += 1;
                }
                Time += t;
                now = (now + 1) % 2;
            }
            for (int i = 0; i < m; ++i)
                cout << arrive_time[i] << endl;
            if (c)
                cout << endl;
        }
        system("pause");
        return 0;
    }
