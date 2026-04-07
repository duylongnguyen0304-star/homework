#include<iostream>
#include<iomanip>
using namespace std;

void print(int* a, int n)
{
	for (int i = 0; i < n; i++) {
		cout << setw(6) << *(a + i);
	}
	cout << endl;
}
void hoanVi(int* a, int* p, int n, int i = 0)
{
	if (i == n)
	{
		cout << "--------------------------------------------" << endl;
		print(a, n);
		return;
	}
	for (int j = 1; j <= n; j++) {
		if (p[j] == 1)
		{
			a[i] = j;
			p[j] = 0;
			hoanVi(a, p, n, i + 1);
			p[j] = 1;
		}
	}
}

int main() 
{
	int* a, * p, n;
	
	cout << "nhap n: ";
	cin >> n;

	a = new int[n];
	p = new int[n + 1];

	for (int i = 1; i <= n; i++)
	{
		*(p + i) = 1;
	}

	hoanVi(a, p, n);

	delete[]p;
	delete[]a;
	return 0;
}