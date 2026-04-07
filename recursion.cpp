#include<iostream>
#include<cmath>
#include<ctime>
#include<iomanip>
using namespace std;

long long giaiThua(int n, long long gt = 1)
{
	if (n <= 0)
		return gt;
	return giaiThua(n - 1, gt * n);
}
double tinhS1(int n, int x, double sum = 1.0)
{
	if (n <= 1)
		return sum;
	return tinhS1(n - 1, x, ((double)giaiThua(n) / pow(x, n)) + sum);
}
double tinhS2(int n)
{
	if (n <= 1)
		return 1;
	return sqrt(n + tinhS2(n - 1));
}
double tinhS3(int n, double sum = 0.0)
{
	if (n <= 0)
		return sum;
	return tinhS3(n - 1, ((double)n / (n + 1)) + sum);
}
int fibonacci(int n, int a = 0, int b = 1)
{
	if (n == 0)
		return a;
	if (n == 1)
		return b;
	return fibonacci(n - 1, b, a + b);
}

void taoMang(int* a, int na)
{
	for (int i = 0; i < na; i++)
	{
		*(a + i) = -100 + rand() % (100 - (-100) + 1);
	}
}
void inMang(int* a, int na)
{
	for (int i = 0; i < na; i++)
	{
		cout << setw(6) << *(a + i);
	}
	cout << endl;
}

int demSo(int* a, int na, bool func(int), int count = 0)
{
	if (na <= 0)
		return count;
	if (func(*(a + (na - 1))))
		count++;
	return demSo(a, na - 1, func, count);
}

bool soLe(int x)
{
	return x % 2 != 0;
}
bool soChan(int x)
{
	return x % 2 == 0;
}
bool soAm(int x)
{
	return x < 0;
}
bool soDuong(int x)
{
	return x > 0;
}
bool nhoHon(int a, int b)
{
	return a < b;
}
bool lonHon(int a, int b)
{
	return a > b;
}

void sapXep(int* a, int na, int i = 0)
{
	if (na <= 1)
		return;
	if (i < na - 1)
	{
		if (*(a + i) > *(a + (i + 1)))
			swap(*(a + i), *(a + (i + 1)));
		return sapXep(a, na, i + 1);
	}
	else
		return sapXep(a, na - 1, 0);
}
int timMinMax(int* a, int na, bool func(int, int), int i = 1, int val = 0)
{
	if (i == 1)
		val = *a;
	if (i == na)
		return val;
	if (func(*(a + i), val))
		val = *(a + i);
	return timMinMax(a, na, func, i + 1, val);
}

int main()
{
	srand(time(NULL));
	int n, x;

	cout << "nhap tu so: ";
	cin >> n;
	cout << "nhap mau so: ";
	cin >> x;

	cout << "--------------------BAI 1--------------------------------" << endl;
	cout << "1+2!/x^2+...+n!/x^n la: " << tinhS1(n, x) << endl;

	cout << "--------------------BAI 2--------------------------------" << endl;
	cout << "can n+can n-1+...+can 1 la: " << tinhS2(n) << endl;

	cout << "--------------------BAI 3--------------------------------" << endl;
	cout << "1/2+2/3+...+n/n+1 la: " << tinhS3(n) << endl;

	cout << "--------------------BAI 4--------------------------------" << endl;
	cout << "nhap pt muon tim fibonacci: ";
	cin >> n;
	cout << "fibonacci cua n la: " << fibonacci(n) << endl;

	cout << "--------------------MANG 1D--------------------------------" << endl;
	int* a, na;

	cout << "nhap so pt mang: ";
	cin >> na;

	a = new int[na];
	taoMang(a, na);

	cout << "----------------------------------------------------" << endl;
	inMang(a, na);

	cout << "--------------------DEM--------------------------------" << endl;
	cout << "so pt le la: " << demSo(a, na, soLe) << endl;
	cout << "so pt chan la: " << demSo(a, na, soChan) << endl;
	cout << "so pt am la: " << demSo(a, na, soAm) << endl;
	cout << "so pt duong la: " << demSo(a, na, soDuong) << endl;

	cout << "--------------------SAP XEP--------------------------------" << endl;
	sapXep(a, na);
	cout << "mang sao khi sap xep: ";
	inMang(a, na);

	cout << "--------------------MIN MAX--------------------------------" << endl;
	cout << "GTNN la: " << timMinMax(a, na, nhoHon) << endl;
	cout << "GTLN la: " << timMinMax(a, na, lonHon) << endl;

	delete[] a;
	system("pause");
	return 0;
}