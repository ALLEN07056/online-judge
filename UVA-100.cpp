#include <iostream>
using namespace std;

int main()
{
	int a, b;

	while (cin >> a >> b)
	{
		int length = 0;
		cout << a << " " << b << " ";
		if (a > b)
		{
			int tmp = a;
			a = b;
			b = tmp;
		}
		for (int i = a; i <= b; ++i)
		{
			int j = i;
			int leng = 1;
			while (j != 1)
			{
				if (j % 2 != 0)
					j = 3 * j + 1;
				else
					j /= 2;
				leng += 1;
			}
			if (leng > length)
				length = leng;
		}
		cout << length << endl;
	}

	return 0;
}
