#include <algorithm>
#include <iostream>
using namespace std;

int main()
{
	long long a[3][3];
	while (cin >> a[0][0] >> a[0][1] >> a[0][2])
	{
		for (int i = 1; i < 3; ++i)
			for (int j = 0; j < 3; ++j)
				cin >> a[i][j];
		long long total[7] = {0};

		string ans[6] = {"BCG","BGC","CBG","CGB","GCB","GBC"};
		total[0] = a[0][1] + a[0][2] + a[1][0] + a[1][2] + a[2][0] + a[2][1];
		total[1] = a[0][1] + a[0][2] + a[1][0] + a[1][1] + a[2][0] + a[2][2];
		total[2] = a[0][0] + a[0][1] + a[1][1] + a[1][2] + a[2][0] + a[2][2];
		total[3] = a[0][0] + a[0][1] + a[1][0] + a[1][2] + a[2][1] + a[2][2];
		total[4] = a[0][0] + a[0][2] + a[1][0] + a[1][1] + a[2][1] + a[2][2];
		total[5] = a[0][0] + a[0][2] + a[1][1] + a[1][2] + a[2][0] + a[2][1];
		total[6] = -1;
		int min_index = 0;
		for (int i = 0; i < 6; ++i)
			if (total[6] == -1 || total[6] >= total[i])
			{
				total[6] = total[i];
				min_index = i;
			}

		cout << ans[min_index] << " " << total[6] << endl;
	}
	return 0;
}
