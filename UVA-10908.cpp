#include <iostream>
using namespace std;

int main()
{
    int kase, M, N, Q;

    cin >> kase;
    while (kase--)
    {
        cin >> M >> N >> Q;
        char map[M][N];
        int point[Q][2];
        for (int i = 0; i < M; ++i)
            for (int j = 0; j < N; ++j)
                cin >> map[i][j];

        for (int i = 0; i < Q; ++i)
            for (int j = 0; j < 2; ++j)
                cin >> point[i][j];

        // M為直排N為橫排
        // (M,N)
        cout << M << " " << N << " " << Q << endl;


        //以point[i]為中心點往外1圈1圈檢查
        for (int i = 0; i < Q; ++i)
        {
            int largest_M = (point[i][0] > M - 1 - point[i][0]) ? M - 1 - point[i][0] : point[i][0];
            int largest_N = (point[i][1] > N - 1 - point[i][1]) ? N - 1 - point[i][1] : point[i][1];
            int largest = (largest_M > largest_N) ? largest_N : largest_M;

            int length = 0;
            bool check = true;
            for (int l = 1; l <= largest && check; ++l)
            {
                for (int m = point[i][0] - l; m <= point[i][0] + l && check; ++m)
                {
                    for (int n = point[i][1] - l; n <= point[i][1] + l; ++n)
                    {
                        if (map[m][n] != map[point[i][0]][point[i][1]])
                        {
                            check = false;
                            length = l - 1;
                            break;
                        }
                    }
                }
                if (check)
                    length = l;
            }

            cout << length * 2 + 1 << endl;
        }
    }

    system("pause");
    return 0;
}