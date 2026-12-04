#include <algorithm>
#include <iostream>
#include <string>
using namespace std;

int main()
{
    string str;
    bool is = false;
    while (getline(cin, str))
    {
        if (is)
            cout << endl;
        is = true;

        int arr[129] = {0};

        for (size_t i = 0; i < str.length(); ++i)
            arr[(int)str[i]] += 1;

        for (size_t i = 1; i <= str.length(); ++i)
            for (int j = 128; j >= 32; --j)
                if (arr[j] == (int)i)
                    cout << j << " " << i << endl;
    }
    // system("pause");
    return 0;
}