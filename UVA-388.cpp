#include <algorithm>
#include <cmath>
#include <iostream>
#include <string>
#include <vector>
using namespace std;

struct Planet
{
    char code;
    double price;
    string ass;
    double times = -1;
};

double DFS(vector<Planet> map, size_t now)
{
    if (map[now].times != -1)
        return map[now].times;
    if (map[now].ass[0] == '*')
    {
        map[now].times = 1;
        return 1;
    }

    return 0.0;
}

void change_code(vector<Planet> &map)
{
    char code;
    for (size_t i = 0; i < map.size(); ++i)
    {
        code = map[i].code;
        for (size_t j = 0; j < map.size(); ++j)
            for (size_t r = 0; r < map[j].ass.size(); ++r)
                if (map[j].ass[r] == code)
                    map[j].ass[r] = '0' + i;
    }
}

int main()
{
    size_t n, num;
    char ch, property;
    double price, max_price;
    string str;
    Planet temp;
    vector<Planet> map;
    while (cin >> n && n)
    {
        num = n;
        map.clear();
        for (size_t i = 0; i < n; ++i)
        {
            cin >> ch >> price >> str;
            sort((str.begin()), (str.end()));
            temp.code = ch;
            temp.price = price;
            temp.ass = str;
            if (temp.ass[0] == '*')
            {
                temp.times = 1;
                num -= 1;
            }
            else
                temp.times = -1;
            map.push_back(temp);
        }

        change_code(map);

        while (num > 0)
        {
            for (size_t i = 0; i < n; ++i)
            {
                if (map[i].times != -1)
                {
                    for (size_t j = 0; j < map[i].ass.size(); ++j)
                    {
                        if (map[i].ass[j] == '*')
                            continue;
                        if (map[map[i].ass[j] - '0'].times == -1)
                        {
                            map[map[i].ass[j] - '0'].times = 0.95 * map[i].times;
                            num -= 1;
                        }
                    }
                }
                else
                {
                    for (size_t j = 0; j < map[i].ass.size(); ++j)
                    {
                        if (map[map[i].ass[j] - '0'].times != -1)
                        {
                            if (map[i].times < 0.95 * map[map[i].ass[j] - '0'].times)
                                map[i].times = 0.95 * map[map[i].ass[j] - '0'].times;
                        }
                    }
                    if (map[i].times!=-1)
                        num -= 1;
                }
            }
        }

        max_price = -1;
        for (size_t i = 0; i < n; ++i)
            if (max_price <= map[i].price * map[i].times)
            {
                max_price = map[i].price * map[i].times;
                property = map[i].code;
            }

        cout << "Import from " << property << endl;
    }
    // system("pause");
    return 0;
}