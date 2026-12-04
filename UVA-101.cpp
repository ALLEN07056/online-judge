#include <iostream>
#include <string>
#include <vector>
using namespace std;

int main()
{
    int num;
    cin >> num;
    vector<vector<int>> arr;
    int position[num] = {0}; //位置
    for (int i = 0; i < num; ++i)
    {
        vector<int> init;
        init.push_back(i);
        arr.push_back(init);
        position[i] = i;
    }

    string section1, section2;
    int a, b;
    while (cin >> section1)
    {
        if (section1 == "quit")
            break;
        cin >> a >> section2 >> b;

        if (position[a] == position[b]) //如果在同位置則略過
            continue;

        if (section1 == "move") // a上面要返回
        {
            while (*(arr[position[a]].end() - 1) != a)
            {
                int temp = *(arr[position[a]].end() - 1);
                position[temp] = temp;
                arr[position[temp]].push_back(temp);
                arr[position[a]].pop_back();
            }
        }
        if (section2 == "onto") //則b上面也要返回
        {
            while (*(arr[position[b]].end() - 1) != b)
            {
                int temp = *(arr[position[b]].end() - 1);
                position[temp] = temp;
                arr[position[temp]].push_back(temp);
                arr[position[b]].pop_back();
            }
        }
        // 將a整串(包含a)放到b上
        vector<int>::iterator it;
        for (vector<int>::iterator r = arr[position[a]].begin(); r != arr[position[a]].end();++r)
            if (*r == a)
                it = r;

        arr[position[b]].insert(arr[position[b]].end(), it, arr[position[a]].end());

        while (*(arr[position[a]].end()-1)!=a)
        {
            int temp = *(arr[position[a]].end() - 1);
            position[temp] = position[b];
            arr[position[a]].pop_back();
        }
        arr[position[a]].pop_back();
        
        position[a] = position[b]; //轉移位置
    }

    for (int i = 0; i < num; ++i)
    {
        cout << i << ":";
        for (auto e : arr[i])
            cout << ' ' << e;
        cout << endl;
    }
    system("pause");
    return 0;
}