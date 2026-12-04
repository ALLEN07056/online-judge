#include <iostream>
using namespace std;
int main()
{
	int casee = 0;
	cin >> casee;
	for (int i = 0; i < casee; i++)
	{
		int a;
		cin >> a;
		int *arr = new int[a];
		int *total = new int[a];
		for (int j = 0; j < a; j++)
			cin >> arr[j];

		for (int j = 0; j < a; ++j)
			for (int r = 0; r < a; r++)
				total[j] += abs(arr[j] - arr[r]);

		int min = total[0];
		for (int j = 0; j < a; j++)
			if (min > total[j])
				min = total[j];

		cout << min << endl;
	}
	return 0;
}
