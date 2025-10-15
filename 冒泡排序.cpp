#include<iostream>
using namespace std;
int main()
{
    int arr[10] = {1,2,3,4,5,6,7,8,9,0 };
	int temp;
	for (int z = 0;z < 9;z++)
	{
		for (int h = 0;h < 9 - z;h++)
		{
			if (arr[h] > arr[h + 1])
			{
				temp = arr[h];
				arr[h] = arr[h + 1];
				arr[h + 1] = temp;
			}
		}
	}
		for (int h = 0;h < 10;h++)
		{
			cout << arr[h] << " ";
		}
	}