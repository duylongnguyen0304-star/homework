#include<iostream>
#include<iomanip>
using namespace std;

void banCo(int** a, int n)
{
	for (int i = 0; i < n; i++)
	{
		for (int j = 0; j < n; j++)
		{
			*(*(a + i) + j) = 0;
		}
	}
}
void inBanCo(int** a, int n)
{
	for (int i = 0; i < n; i++)
	{
		for (int j = 0; j < n; j++)
		{
			cout << setw(6) << *(*(a + i) + j);
		}
		cout << endl;
	}
}

bool anToan(int **a, int n, int row, int col)
{
	for (int i = 0; i < n; i++)
	{
		if (*(*(a + row) + i) != 0)
			return false;
		if (*(*(a + i) + col) != 0)
			return false;
	}
	for (int i = row, j = col; i >= 0 && j >= 0; i--, j--)
		if (*(*(a + i) + j) != 0)
			return false;
	for (int i = row, j = col; i < n && j < n; i++, j++)
		if (*(*(a + i) + j) != 0)
			return false;
	for (int i = row, j = col; i >= 0 && j < n; i--, j++)
		if (*(*(a + i) + j) != 0)
			return false;
	for (int i = row, j = col; i < n && j >= 0; i++, j--)
		if (*(*(a + i) + j) != 0)
			return false;
	return true;
}
bool daCoHau(int** a, int n, int row)
{
	for (int i = 0; i < n; i++)
		if (a[row][i] == 1)
			return true;
	return false;
}
void quanHau(int** a, int n, int row = 0)
{
	if (row >= n)
	{
		cout << "---------------------------------" << endl;
		inBanCo(a, n);
		return;
	}
	if (daCoHau(a, n, row))
	{
		quanHau(a, n, row + 1);
		return;
	}
	for (int col = 0; col < n; col++)
	{
		if (anToan(a, n, row, col))
		{
			*(*(a + row) + col) = 1;
			quanHau(a, n, row + 1);
		}
		*(*(a + row) + col) = 0;
	}
}

int main()
{
	int** a, n;

	cout << "nhap kich thuoc ban co: ";
	cin >> n;

	a = new int* [n];
	for (int i = 0; i < n; i++)
	{
		*(a + i) = new int[n];
	}
	banCo(a, n);

	int k, l;
	do
	{
		cout << "chon vi tri hau so 1: ";
		cin >> k >> l;
		*(*(a + k) + l) = 1;
	} while (k < 0 || k > n || l < 0 || l > n);

	quanHau(a, n);

	for (int i = 0; i < n; i++)
	{
		delete[] * (a + i);
	}
	delete[] a;
	system("pause");
	return 0;
}