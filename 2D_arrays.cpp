#include<iostream>
#include<ctime>
#include<iomanip>
#include<cmath>
#include<limits>
using namespace std;

int VALUE;

void taoMang(int** a, int** a2, int n)
{
	for (int i = 0; i < n; i++)
	{
		for (int j = 0; j < n; j++)
		{
			a[i][j] = -10 + rand() % (10 - (-10) + 1);
			a2[i][j] = -10 + rand() % (10 - (-10) + 1);
		}
	}
}
void inMang(int** a, int n)
{
	for (int i = 0; i < n; i++)
	{
		for (int j = 0; j < n; j++)
		{
			cout << setw(6) << a[i][j];
		}
		cout << endl;
	}
}
void inMang2(int** a2, int n)
{
	for (int i = 0; i < n; i++)
	{
		for (int j = 0; j < n; j++)
		{
			cout << setw(6) << a2[i][j];
		}
		cout << endl;
	}
}

int demSo(int** a, int n, bool func(int))
{
	int count = 0;
	for (int i = 0; i < n; i++)
	{
		for (int j = 0; j < n; j++)
		{
			if (func(a[i][j]))
			{
				count++;
			}
		}
	}return count;
}
int timGiaTri(int** a, int n, bool func(int, int))
{
	int val = a[0][0];
	for (int i = 0; i < n; i++)
	{
		for (int j = 0; j < n; j++)
		{
			if (func(a[i][j], val))
			{
				val = a[i][j];
			}
		}
	}
	return val;
}
void kiemTraSo(int** a, int n)
{
	if (VALUE >= 1)
	{
		cout << "co ton tai" << endl;
	}
	else
		cout << "khong ton tai" << endl;
}
int tinhTong(int** a, int n, bool func(int))
{
	int sum = 0;
	for (int i = 0; i < n; i++)
	{
		for (int j = 0; j < n; j++)
		{
			if (func(a[i][j]))
			{
				sum += a[i][j];
			}
		}
	}return sum;
}

bool soAm(int x)
{
	return x < 0;
}
bool soDuong(int x)
{
	return x > 0;
}
bool soNguyenTo(int x)
{
	if (x <= 1)
		return false;
	for (int i = 2; i <= sqrt(x); i++)
	{
		if (x % i == 0)
			return false;
	}
	return true;
}
bool soHoanThien(int x)
{
	int sum = 0;
	if (x <= 0)
		return false;
	for (int i = 1; i <= x / 2; i++)
	{
		if (x % i == 0)
			sum += i;
	}
	return sum == x;
}
bool soChinhPhuong(int x)
{
	if (x < 0)
		return false;
	int k = sqrt(x);
	return k * k == x;
}
bool soTri(int x)
{
	return x != 0;
}

bool soCucDai(int x, int y)
{
	return x < y;
}
bool soCucTieu(int x, int y)
{
	return x > y;
}
bool giaTriCanDem(int x)
{
	return x == VALUE;
}

bool laYenNgua(int** a, int n, int row, int col)
{
	int val = a[row][col];
	for (int i = 0; i < n; i++)
	{
		if (a[i][col] < val)
		{
			return false;
		}
	}
	for (int j = 0; j < n; j++)
	{
		if (a[row][j] > val)
		{
			return false;
		}
	}
	return true;
}
int demSoYenNgua(int** a, int n)
{
	int count = 0;
	for (int i = 0; i < n; i++)
	{
		for (int j = 0; j < n; j++)
		{
			if (laYenNgua(a, n, i, j))
			{
				count++;
			}
		}
	}return count;
}

void layHang(int** a, int n, int* b)
{
	int x;
	do
	{
		cout << "nhap hang: ";
		cin >> x;
	} while (x < 0 || x >= n);
	for (int i = 0; i < n; i++)
	{
		b[i] = a[x][i];
	}
}
void layCot(int** a, int n, int* b)
{
	int x;
	do
	{
		cout << "nhap cot: ";
		cin >> x;
	} while (x < 0 || x >= n);
	for (int i = 0; i < n; i++)
	{
		b[i] = a[i][x];
	}
}
bool kiemTraDonDieu(int* b, int n, bool tang)
{
	for (int i = 0; i < n - 1; i++)
	{
		if (tang)
		{
			if (b[i] > b[i + 1])
				return false;
		}
		else
		{
			if (b[i] < b[i + 1])
				return false;
		}
	}
	return true;
}
int tinhTongDC(int* b, int n, bool func(int))
{
	int sum = 0;
	for (int i = 0; i < n; i++)
	{
		if (func(b[i]))
		{
			sum += b[i];
		}
	}
	return sum;
}
int timGiaTriDC(int* b, int n, bool func(int, int))
{
	int val = b[0];
	for (int i = 1; i < n; i++)
	{
		if (func(b[i], val))
		{
			val = b[i];
		}
	}
	return val;
}
int timNguyenTo(int* b, int n, bool func(int))
{
	int nguyenTo;
	for (int i = 0; i < n; i++)
	{
		if (func(b[i]))
		{
			nguyenTo = b[i];
			return nguyenTo;
		}
	}
	return -1;
}

void sapXepHang(int** a, int n, int row, bool func(int, int))
{
	for (int i = 0; i < n - 1; i++)
	{
		for (int j = i + 1; j < n; j++)
		{
			if (func(a[row][j], a[row][i]))
			{
				swap(a[row][i], a[row][j]);
			}
		}
	}
}
void sapXepCot(int** a, int n, int col, bool func(int, int))
{
	for (int i = 0; i < n - 1; i++)
	{
		for (int j = i + 1; j < n; j++)
		{
			if (func(a[j][col], a[i][col]))
			{
				swap(a[i][col], a[j][col]);
			}
		}
	}
}

int tongCheoChinh(int** a, int n)
{
	int sum = 0;
	for (int i = 0; i < n; i++)
	{
		sum += a[i][i];
	}
	return sum;
}
int tongCheoPhu(int** a, int n)
{
	int sum = 0;
	int j = n - 1;
	for (int i = 0; i < n; i++)
	{
		sum += a[i][j];
		j--;
	}
	return sum;
}
int tongBien(int** a, int n)
{
	int sum = 0;
	for (int i = 0; i < n; i++)
	{
		for (int j = 0; j < n; j++)
		{
			if (i == 0 || i == n - 1 || j == 0 || j == n - 1)
			{
				sum += a[i][j];
			}
		}
	}
	return sum;
}

int tong2MaTran(int** a, int** a2, int n)
{
	int sum = 0;
	for (int i = 0; i < n; i++)
	{
		for (int j = 0; j < n; j++)
		{
			sum += a[i][j] + a2[i][j];
		}
	}
	return sum;
}
int hieu2MaTran(int** a, int** a2, int n)
{
	int unsum = 0;
	for (int i = 0; i < n; i++)
	{
		for (int j = 0; j < n; j++)
		{
			unsum -= a[i][j] - a2[i][j];
		}
	}
	return unsum;
}
long long tich2MaTran(int** a, int** a2, int n)
{
	long long product = 1;
	for (int i = 0; i < n; i++)
	{
		for (int j = 0; j < n; j++)
		{
			long long val = a[i][j] * a2[i][j];
			if (product > LLONG_MAX / val || product < LLONG_MIN / val)
			{
				cout << "tran so!";
				return 0;
			}
			product *= val;
		}
	}
	return product;
}

int main()
{
	srand(time(NULL));

	int n, ** a, ** a2;
	cout << "nhap kich thuoc mang: ";
	cin >> n;

	a = new int* [n];
	for (int i = 0; i < n; i++)
	{
		a[i] = new int[n];
	}

	a2 = new int* [n];
	for (int i = 0; i < n; i++)
	{
		a2[i] = new int[n];
	}
	taoMang(a, a2, n);

	cout << "----------------MANG 1----------------------" << endl;
	inMang(a, n);

	cout << "----------------MANG 2----------------------" << endl;
	inMang2(a2, n);

	cout << "----------------TINH 2 MA TRAN----------------------" << endl;
	cout << "tong 2 ma tran la: " << tong2MaTran(a, a2, n) << endl;
	cout << "hieu 2 ma tran la: " << hieu2MaTran(a, a2, n) << endl;
	cout << "tich 2 ma tran la: " << tich2MaTran(a, a2, n) << endl;

	cout << "-----------------DUONG-----------------" << endl;
	cout << "tong duong cheo chinh la: " << tongCheoChinh(a, n) << endl;
	cout << "tong duong cheo phu la: " << tongCheoPhu(a, n) << endl;
	cout << "tong duong bien la: " << tongBien(a, n) << endl;

	cout << "-----------------SO AM-----------------" << endl;
	VALUE = demSo(a, n, soAm);
	kiemTraSo(a, n);
	cout << "so pt am tren ma tran la: " << VALUE << endl;
	cout << "tong so pt am tren ma tran la: " << tinhTong(a, n, soAm) << endl;

	cout << "----------------SO DUONG-----------------" << endl;
	VALUE = demSo(a, n, soDuong);
	kiemTraSo(a, n);
	cout << "so pt duong tren ma tran la: " << VALUE << endl;
	cout << "tong so pt duong tren ma tran la: " << tinhTong(a, n, soDuong) << endl;

	cout << "-----------------SO NGUYEN TO---------------------" << endl;
	VALUE = demSo(a, n, soNguyenTo);
	kiemTraSo(a, n);
	cout << "so nguyen to tren ma tran la: " << VALUE << endl;
	cout << "tong so nguyen to tren ma tran la: " << tinhTong(a, n, soNguyenTo) << endl;

	cout << "------------------SO HOAN THIEN--------------------" << endl;
	VALUE = demSo(a, n, soHoanThien);
	kiemTraSo(a, n);
	cout << "so hoan thien tren ma tran la: " << VALUE << endl;
	cout << "tong so hoan thien tren ma tran la: " << tinhTong(a, n, soHoanThien) << endl;

	cout << "------------------SO CHINH PHUONG--------------------" << endl;
	VALUE = demSo(a, n, soChinhPhuong);
	kiemTraSo(a, n);
	cout << "so chinh phuong tren ma tran la: " << VALUE << endl;
	cout << "tong so chinh phuong tren ma tran la: " << tinhTong(a, n, soChinhPhuong) << endl;

	cout << "-----------------CUC DAI---------------------" << endl;
	VALUE = timGiaTri(a, n, soCucDai);
	cout << "GT cuc dai la: " << VALUE << endl;
	cout << "so cuc dai tren ma tran la: " << demSo(a, n, giaTriCanDem) << endl;

	cout << "-----------------CUC TIEU---------------------" << endl;
	VALUE = timGiaTri(a, n, soCucTieu);
	cout << "GT cuc tieu la: " << VALUE << endl;
	cout << "so cuc tieu tren ma tran la: " << demSo(a, n, giaTriCanDem) << endl;

	cout << "-----------------SO TRI---------------------" << endl;
	cout << "so tri tren ma tran la: " << demSo(a, n, soTri) << endl;
	cout << "tong so tri tren ma tran la: " << tinhTong(a, n, soTri) << endl;

	cout << "-----------------SO YEN NGUA---------------------" << endl;
	cout << "so pt yen ngua tren ma tran la: " << demSoYenNgua(a, n) << endl;

	cout << "-----------------THEO HANG---------------------" << endl;
	int* row = new int[n];
	layHang(a, n, row);
	cout << "hang tang dan? " << (kiemTraDonDieu(row, n, true) ? "dung" : "sai") << endl;
	cout << "hang giam dan? " << (kiemTraDonDieu(row, n, false) ? "dung" : "sai") << endl;
	cout << "tong so duong: " << tinhTongDC(row, n, soDuong) << endl;
	cout << "tong so am: " << tinhTongDC(row, n, soAm) << endl;
	cout << "tong so nguyen to: " << tinhTongDC(row, n, soNguyenTo) << endl;
	cout << "tong so hoan thien: " << tinhTongDC(row, n, soHoanThien) << endl;
	cout << "tong so chinh phuong: " << tinhTongDC(row, n, soChinhPhuong) << endl;
	cout << "tong so tri: " << tinhTongDC(row, n, soTri) << endl;
	cout << "GTLN là: " << timGiaTriDC(row, n, soCucDai) << endl;
	cout << "GTNN là: " << timGiaTriDC(row, n, soCucTieu) << endl;
	cout << "so nguyen to dau tien la: " << timNguyenTo(row, n, soNguyenTo) << endl;

	cout << "-----------------THEO COT---------------------" << endl;
	int* col = new int[n];
	layCot(a, n, col);
	cout << "cot tang dan? " << (kiemTraDonDieu(col, n, true) ? "dung" : "sai") << endl;
	cout << "cot giam dan? " << (kiemTraDonDieu(col, n, false) ? "dung" : "sai") << endl;
	cout << "tong so duong: " << tinhTongDC(col, n, soDuong) << endl;
	cout << "tong so am: " << tinhTongDC(col, n, soAm) << endl;
	cout << "tong so nguyen to: " << tinhTongDC(col, n, soNguyenTo) << endl;
	cout << "tong so hoan thien: " << tinhTongDC(col, n, soHoanThien) << endl;
	cout << "tong so chinh phuong: " << tinhTongDC(col, n, soChinhPhuong) << endl;
	cout << "tong so tri: " << tinhTongDC(col, n, soTri) << endl;
	cout << "GTLN là: " << timGiaTriDC(col, n, soCucDai) << endl;
	cout << "GTNN là: " << timGiaTriDC(col, n, soCucTieu) << endl;
	cout << "so nguyen to dau tien la: " << timNguyenTo(col, n, soNguyenTo) << endl;

	cout << "-----------------SAP XEP---------------------" << endl;
	int x;
	cout << "nhap hang muon xep tang dan: ";
	cin >> x;

	sapXepHang(a, n, x, soCucDai);
	inMang(a, n);

	cout << "nhap hang muon xep giam dan: ";
	cin >> x;

	sapXepHang(a, n, x, soCucTieu);
	inMang(a, n);

	cout << "nhap cot muon xep tang dan: ";
	cin >> x;

	sapXepCot(a, n, x, soCucDai);
	inMang(a, n);

	cout << "nhap cot muon xep giam dan: ";
	cin >> x;

	sapXepCot(a, n, x, soCucTieu);
	inMang(a, n);

	for (int i = 0; i < n; i++)
	{
		delete[] a[i];
	}
	delete[] a;
	for (int i = 0; i < n; i++)
	{
		delete[] a2[i];
	}
	delete[] a2;
	delete[] row;
	delete[] col;
	system("pause");
	return 0;
}