#include<iostream>
#include<iomanip>
using namespace std;

void so(int* khach, int k, int* may, int n)
{
	for (int i = 0; i < k; i++)
	{
		*(khach + i) = 1;
	}
	for (int i = 0; i < n; i++)
	{
		*(may + i) = 0;
	}
}
void print(int* may, int n)
{
	for (int i = 0; i < n; i++)
	{
		cout << setw(6) << *(may + i);
	}
	cout << endl;
}
void xepMay(int* may, int* khach, int n, int k, int& count, int i = 0)
{
	if (i == k)
	{
		count++;
		cout << "cach " << count << "------------------------------------------" << endl;
		print(may, n);
		return;
	}
	for (int j = 0; j < n; j++)
	{
		if (*(khach + i) == 1 && *(may + j) == 0)
		{
			*(may + j) = i + 1;
			*(khach + i) = 0;
			xepMay(may, khach, n, k, count, i + 1);
			*(khach + i) = 1;
			*(may + j) = 0;
		}
	}
}

int main()
{
	int* may, * khach, n, k;

	do
	{
		cout << "nhap so luong may: ";
		cin >> n;
	} while (n <= 0 || n > 10);
	do
	{
		cout << "nhap so luong khach: ";
		cin >> k;
	} while (k <= 0 || k > n);

	may = new int[n];
	khach = new int[k];

	so(khach, k, may, n);
	int count = 0;
	xepMay(may, khach, n, k, count);

	delete[]may;
	delete[]khach;
	system("pause");
	return 0;
}