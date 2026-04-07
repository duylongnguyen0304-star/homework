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

int dx[8] = { -1,1,-1,1,-2,-2,2,2 };
int dy[8] = { 2,2,-2,-2,1,-1,1,-1 };

bool trongPhamVi(int x, int y, int n)
{
	return x >= 0 && x < n && y >= 0 && y < n;
}
void diTuan(int** a, int n, int step, int x, int y)
{
	if (step > n * n)
	{
		cout <<"-----------------------------------" << endl;
		inBanCo(a, n);
		return;
	}
	for (int i = 0; i < 8; i++)
	{
		int nx = x + dx[i];
		int ny = y + dy[i];
		if (trongPhamVi(nx, ny, n) && *(*(a + nx) + ny) == 0)
		{
			*(*(a + nx) + ny) = step;
			diTuan(a, n, step + 1, nx, ny);
			*(*(a + nx) + ny) = 0;
		}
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
		cout << "chon vi tri bat dau: ";
		cin >> k >> l;
		*(*(a + k) + l) = 1;
	} while (!trongPhamVi(k, l, n));

	diTuan(a, n, 2, k, l);

	for (int i = 0; i < n; i++)
	{
		delete[] * (a + i);
	}
	delete[] a;
	system("pause");
	return 0;
}