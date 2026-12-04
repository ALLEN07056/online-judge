#include <iostream>
#include <string>
using namespace std;

int main()
{
    int kase;
    while (cin >> kase && kase)
    {
        int arr[4][3] = {0};
        arr[0][1] = 2;
        arr[1][0] = 3;
        arr[1][1] = 1;
        arr[1][2] = 4;
        arr[2][1] = 5;
        arr[3][1] = 6;
        int temp;
        string str;
        for (int i = 0; i < kase; ++i)
        {
            cin >> str;
            if (str == "north")
            {
                temp = arr[1][1];
                arr[1][1] = arr[2][1];
                arr[2][1] = arr[3][1];
                arr[3][1] = arr[0][1];
                arr[0][1] = temp;
            } 
            if (str == "south")
            {
                temp = arr[1][1];
                arr[1][1] = arr[0][1];
                arr[0][1] = arr[3][1];
                arr[3][1] = arr[2][1];
                arr[2][1] = temp;
            }   
            if (str == "east")
            {
                temp = arr[1][1];
                arr[1][1] = arr[1][0];
                arr[1][0] = arr[3][1];
                arr[3][1] = arr[1][2];
                arr[1][2] = temp;
            }  
            if (str == "west")
            {
                temp = arr[1][1];
                arr[1][1] = arr[1][2];
                arr[1][2]=arr[3][1];
                arr[3][1] = arr[1][0];
                arr[1][0] = temp;
            }
        }

        cout << arr[1][1] << endl;              
    }
    
    system("pause");
    return 0;
}