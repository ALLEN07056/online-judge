#include <iostream>
using namespace std;
int main()
{
	unsigned int a = 1, b = 1;
	while (true)
	{
		cin >> a >> b;
		if (a == 0 && b == 0)
			break;
		if (a < b)
		{
			unsigned int tmp = a;
			a = b;
			b = tmp;
		}
		int ten = 10;

		do
		{
			if (a >= 10)
				unsigned i = a / ten;
			else
				unsigned i = a;

			ten *= 10;
		} while (ten < a);
	}

	return 0;
}
