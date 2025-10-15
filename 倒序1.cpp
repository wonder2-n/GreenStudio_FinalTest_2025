#include<iostream>
using namespace std;
int main()
{
	int a, b = 0;
	cin >> a;
	for (;;)
	{
		if (a == 0)
		{
			cout << b;
			break;
		}
		else
		{
			int c = a % 10;
			a = a / 10;
			b = b * 10;
			b = b + c;
		}
	}
}
