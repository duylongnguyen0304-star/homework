#include<iostream>
#include<ctime>
#include<iomanip>
#include<cmath>
using namespace std;

void taoMang(int* v, int x)
{
	for (int i = 0; i < x; i++)
	{
		*(v + i) = rand() % 100 + 1;
	}
}
void inMang(int* v, int x)
{
	for (int i = 0; i < x; i++)
	{
		cout << setw(6) << *(v + i);
	}
	cout << endl;
}
void taoMangC(int* a, int n, int* b, int m, int* c)
{
	for (int i = 0; i < n; i++)
	{
		*(c + i) = *(a + i);
	}
	for (int i = 0; i < m; i++)
	{
		*(c + n + i) = *(b + i);
	}
}
void inMangC(int* c, int n, int m)
{
	for (int i = 0; i < n + m; i++)
	{
		cout << setw(6) << *(c + i);
	}
	cout << endl;
}

void themDau(int* a, int& n)
{
	int x;
	cout << "nhap pt muon them vao dau mang: ";
	cin >> x;

	for (int i = n; i > 0; i--)
	{
		*(a + i) = *(a + i - 1);
	}
	*a = x;
	n++;
	cout << "mang sau khi them: ";
	inMang(a, n);
}
void themDuoi(int* a, int& n)
{
	int x;
	cout << "nhap pt muon them vao cuoi mang: ";
	cin >> x;

	*(a + n) = x;
	n++;

	cout << "mang sau khi them: ";
	inMang(a, n);
}
void themPT(int* a, int& n)
{
	int x, y;
	cout << "nhap pt muon them vao: ";
	cin >> x;
	do
	{
		cout << "nhap vi tri muon them: ";
		cin >> y;
	} while (y < 0 || y >= n);

	for (int i = n; i > y; i--)
	{
		*(a + i) = *(a + i - 1);
	}
	*(a + y) = x;
	n++;

	cout << "mang sau khi them: ";
	inMang(a, n);
}

void xoaDau(int* a, int& n)
{
	for (int i = 0; i < n - 1; i++)
	{
		*(a + i) = *(a + i + 1);
	}
	n--;
	cout << "mang sau khi xoa: ";
	inMang(a, n);
}
void xoaDuoi(int* a, int& n)
{
	n--;

	cout << "mang sau khi xoa: ";
	inMang(a, n);
}
void xoaPT(int* a, int& n)
{
	int y;
	do
	{
		cout << "nhap vi tri muon xoa: ";
		cin >> y;
	} while (y < 0 || y >= n);

	for (int i = y; i < n - 1; i++)
	{
		*(a + i) = *(a + i + 1);
	}
	n--;

	cout << "mang sau khi xoa: ";
	inMang(a, n);
}

int tongMang(int* a, int n)
{
	int sum = 0;
	for (int i = 0; i < n; i++)
	{
		sum += *(a + i);
	}
	return sum;
}
int tinhTong(int* a, int n, bool func(int))
{
	int sum = 0;
	for (int i = 0; i < n; i++)
	{
		if (func(*(a + i)))
		{
			sum += *(a + i);
		}
	}
	return sum;
}

bool soChinhPhuong(int x)
{
	if (x < 0)
		return false;
	int k = sqrt(x);
	return k * k == x;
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
bool soDoiXung(int x)
{
	int soTruoc = x, soSau = 0;
	while (x > 0)
	{
		soSau = soSau * 10 + x % 10;
		x /= 10;
	}
	return soTruoc == soSau;
}
bool duoiChiaHet3(int x)
{
	return (x % 10) % 3 == 0;
}
bool soChan(int x)
{
	return x % 2 == 0;
}
bool soLe(int x)
{
	return x % 2 != 0;
}
bool soDuong(int x)
{
	return x > 0;
}
bool soAm(int x)
{
	return x < 0;
}

int demSo(int* a, int n, bool func(int))
{
	int count = 0;
	for (int i = 0; i < n; i++)
	{
		if (func(*(a + i)))
			count++;
	}
	return count;
}
void sapXep(int* a, int n, int x)
{
	for (int i = 0; i < n - 1; i++)
	{
		for (int j = i + 1; j < n; j++)
		{
			if (x == 1 && *(a + i) > *(a + j))
				swap(*(a + i), *(a + j));
			if (x == 2 && *(a + i) < *(a + j))
				swap(*(a + i), *(a + j));
		}
	}
	cout << "mang da sap xep: ";
	inMang(a, n);
}

void PTchung(int* a, int n, int* b, int m)
{
	for (int i = 0; i < n; i++)
	{
		for (int j = 0; j < m; j++)
		{
			if (*(a + i) == *(b + j))
			{
				cout << setw(6) << *(a + i);
				break;
			}
		}
	}
	cout << endl;
}
void PTkhac(int* a, int n, int* b, int m)
{
	for (int i = 0; i < n; i++)
	{
		bool khac = true;
		for (int j = 0; j < m; j++)
		{
			if (*(a + i) == *(b + j))
			{
				khac = false;
				break;
			}
		}
		if (khac)
		{
			cout << setw(6) << *(a + i);
		}
	}
	cout << endl;

	for (int j = 0; j < m; j++)
	{
		bool khac = true;
		for (int i = 0; i < n; i++)
		{
			if (*(a + i) == *(b + j))
			{
				khac = false;
				break;
			}
		}
		if (khac)
		{
			cout << setw(6) << *(b + j);
		}
	}
	cout << endl;
}
bool kiemTraTangGiam(int* z, int x, bool tang)
{
	for (int i = 0; i < x - 1; i++)
	{
		if (tang)
		{
			if (*(z + i) > *(z + i + 1))
				return false;
		}
		else
			if (*(z + i) < *(z + i + 1))
				return false;
	}
	return true;
}

void taoMaTran(int** ma, int na)
{
	for (int i = 0; i < na; i++)
	{
		for (int j = 0; j < na; j++)
		{
			*(*(ma + i) + j) = 10 + rand() % (50 - 10 + 1);
		}
	}
}
void inMaTran(int** ma, int na)
{
	for (int i = 0; i < na; i++)
	{
		for (int j = 0; j < na; j++)
		{
			cout << setw(6) << *(*(ma + i) + j);
		}
		cout << endl;
	}
}

int tongMaTran(int** ma, int na)
{
	int sum = 0;
	for (int i = 0; i < na; i++)
	{
		for (int j = 0; j < na; j++)
		{
			sum += *(*(ma + i) + j);
		}
	}
	return sum;
}
int tinhMaTran(int** ma, int na, bool func(int))
{
	int sum = 0;
	for (int i = 0; i < na; i++)
	{
		for (int j = 0; j < na; j++)
		{
			if (func(*(*(ma + i) + j)))
			{
				sum += *(*(ma + i) + j);
			}
		}
	}
	return sum;
}

void layHang(int** ma, int na, int* v, int x2)
{
	for (int i = 0; i < na; i++)
	{
		*(v + i) = *(*(ma + x2) + i);
	}
}
void layCot(int** ma, int na, int* v, int x2)
{
	for (int i = 0; i < na; i++)
	{
		*(v + i) = *(*(ma + i) + x2);
	}
}
int demSoDC(int* v, int na, bool func(int))
{
	int count = 0;
	for (int i = 0; i < na; i++)
	{
		if (func(*(v + i)))
		{
			count++;
		}
	}return count;
}
bool tangGiamDC(int* v, int na, int x2, bool tang)
{
	for (int i = 0; i < na - 1; i++)
	{
		if (tang)
		{
			if (*(v + i) > *(v + i + 1))
				return false;
		}
		else
		{
			if (*(v + i) < *(v + i + 1))
				return false;
		}
	}
	return true;
}

void maxRow(int* v, int na, int x2)
{
	int* p = v;
	for (int i = 1; i < na; i++)
	{
		if (*(v + i) > *p)
			p = v + i;
	}
	cout << "dia chi pt lon nhat la: " << p << "<<-->>" << *p << endl;
}
void minCol(int* v, int na, int x2)
{
	int* p = v;
	for (int i = 1; i < na; i++)
	{
		if (*(v + i) < *p)
			p = v + i;
	}
	cout << "dia chi pt nho nhat la: " << p << "<<-->>" << *p << endl;
}

void hoanViDong(int** ma, int na)
{
	int row1, row2;
	do
	{
		cout << "nhap dong 1: ";
		cin >> row1;
		cout << "nhap dong 2: ";
		cin >> row2;
	} while (row1 < 0 || row2 < 0 || row1 >= na || row2 >= na);
	for (int i = 0; i < na; i++)
	{
		swap(*(*(ma + row1) + i), *(*(ma + row2) + i));
	}
	cout << "ma tran sau khi dao dong: " << endl;
	inMaTran(ma, na);
}
void hoanViCot(int** ma, int na)
{
	int col1, col2;
	do
	{
		cout << "nhap cot 1: ";
		cin >> col1;
		cout << "nhap cot 2: ";
		cin >> col2;
	} while (col1 < 0 || col2 < 0 || col1 >= na || col2 >= na);
	for (int i = 0; i < na; i++)
	{
		swap(*(*(ma + i) + col1), *(*(ma + i) + col2));
	}
	cout << "ma tran sau khi dao cot: " << endl;
	inMaTran(ma, na);
}
void sapXepDong(int** ma, int na)
{
	int row1, row2;
	do
	{
		cout << "nhap dong muon xep tang dan: ";
		cin >> row1;
		cout << "nhap dong muon xep giam dan: ";
		cin >> row2;
	} while (row1 < 0 || row2 < 0 || row1 >= na || row2 >= na);
	for (int i = 0; i < na - 1; i++)
	{
		for (int j = 0; j < na; j++)
		{
			if (*(*(ma + row1) + i) > *(*(ma + row1) + j))
				swap(*(*(ma + row1) + i), *(*(ma + row1) + j));
		}
	}
	for (int i = 0; i < na - 1; i++)
	{
		for (int j = 0; j < na; j++)
		{
			if (*(*(ma + row2) + i) < *(*(ma + row2) + j))
				swap(*(*(ma + row2) + i), *(*(ma + row2) + j));
		}
	}
	cout << "ma tran sau sap xep: " << endl;
	inMaTran(ma, na);
}
void sapXepCot(int** ma, int na)
{
	int col1, col2;
	do
	{
		cout << "nhap dong muon xep tang dan: ";
		cin >> col1;
		cout << "nhap dong muon xep giam dan: ";
		cin >> col2;
	} while (col1 < 0 || col2 < 0 || col1 >= na || col2 >= na);
	for (int i = 0; i < na - 1; i++)
	{
		for (int j = 0; j < na; j++)
		{
			if (*(*(ma + i) + col1) > *(*(ma + j) + col1))
				swap(*(*(ma + i) + col1), *(*(ma + j) + col1));
		}
	}
	for (int i = 0; i < na - 1; i++)
	{
		for (int j = 0; j < na; j++)
		{
			if (*(*(ma + i) + col2) < *(*(ma + j) + col2))
				swap(*(*(ma + i) + col2), *(*(ma + j) + col2));
		}
	}
	cout << "ma tran sau sap xep: " << endl;
	inMaTran(ma, na);
}

int tongCheoChinh(int** ma, int na)
{
	int sum = 0;
	for (int i = 0; i < na; i++)
	{
		sum += *(*(ma + i) + i);
	}
	return sum;
}
int tongCheoPhu(int** ma, int na)
{
	int sum = 0;
	int p = na - 1;
	for (int i = 0; i < na; i++)
	{
		sum += *(*(ma + i) + p);
		p--;
	}
	return sum;
}
void PTNNcheoChinh(int** ma, int na)
{
	int min = *(*ma);
	int pos = 0;
	for (int i = 0; i < na; i++)
	{
		if (*(*(ma + i) + i) < min)
		{
			min = *(*(ma + i) + i);
			pos = i;
		}
	}
	cout << "vi tri ptnn cheo chinh la: ma[" << pos << "]=" << min << endl;
}

int main()
{
	srand(time(NULL));

	int* a, * b, m, n, * c;
	cout << "nhap kich thuoc mang: ";
	cin >> n;

	a = new int[n + 10];

	taoMang(a, n);
	cout << "---------------------------------------------" << endl;

	inMang(a, n);

	cout << "-----------------THEM PT------------------------" << endl;
	themDau(a, n);
	themDuoi(a, n);
	themPT(a, n);

	cout << "-----------------XOA PT------------------------" << endl;
	xoaDau(a, n);
	xoaDuoi(a, n);
	xoaPT(a, n);

	cout << "-----------------TINH TONG------------------------" << endl;
	cout << "tong mang la: " << tongMang(a, n) << endl;
	cout << "tong so chinh phuong la: " << tinhTong(a, n, soChinhPhuong) << endl;
	cout << "tong so nguyen to la: " << tinhTong(a, n, soNguyenTo) << endl;
	cout << "tong so doi xung la: " << tinhTong(a, n, soDoiXung) << endl;
	cout << "tong so co duoi chia het cho 3 la: " << tinhTong(a, n, duoiChiaHet3) << endl;

	cout << "-----------------DEM SO------------------------" << endl;
	cout << "so pt chan la: " << demSo(a, n, soChan) << endl;
	cout << "so pt le la: " << demSo(a, n, soLe) << endl;
	cout << "so nguyen to la: " << demSo(a, n, soNguyenTo) << endl;
	cout << "so hoan thien la: " << demSo(a, n, soHoanThien) << endl;
	cout << "so chinh phuong la: " << demSo(a, n, soChinhPhuong) << endl;

	cout << "-----------------SAP XEP------------------------" << endl;
	int x;
	do
	{
		cout << "sap xep mang:" << endl;
		cout << "1-tang dan" << endl;
		cout << "2-giam dan" << endl;
		cin >> x;
	} while (x < 1 || x > 2);
	sapXep(a, n, x);

	cout << "-----------------2 MANG------------------------" << endl;
	cout << "nhap kich thuoc mang b: ";
	cin >> m;

	b = new int[m];
	taoMang(b, m);

	cout << "-------------------A--------------------------" << endl;
	inMang(a, n);
	cout << "-------------------B--------------------------" << endl;
	inMang(b, m);

	cout << "---------------------------------------------" << endl;
	cout << "pt chung cua 2 mang la: ";
	PTchung(a, n, b, m);
	cout << "pt khac nhau cua 2 mang la: ";
	PTkhac(a, n, b, m);

	cout << "---------------------------------------------" << endl;
	cout << "mang A tang dan? " << (kiemTraTangGiam(a, n, true) ? "dung" : "sai") << endl;
	cout << "mang A giam dan? " << (kiemTraTangGiam(a, n, false) ? "dung" : "sai") << endl;
	cout << "mang B tang dan? " << (kiemTraTangGiam(b, m, true) ? "dung" : "sai") << endl;
	cout << "mang B giam dan? " << (kiemTraTangGiam(b, m, false) ? "dung" : "sai") << endl;

	cout << "-----------------MANG C------------------------" << endl;
	c = new int[n + m];
	taoMangC(a, n, b, m, c);

	cout << "---------------------------------------------" << endl;
	inMangC(c, n, m);

	cout << "---------------------------------------------" << endl;
	cout << "vi tri pt dau la: c[0] = " << c[0] << endl;
	cout << "vi tri pt cuoi la: c[" << n + m - 1 << "] = " << c[n + m - 1] << endl;
	cout << "dia chi pt dau: " << &c[0] << endl;
	cout << "dia chi pt cuoi: " << &c[n + m - 1] << endl;

	cout << "-----------------MA TRAN------------------------" << endl;
	int** ma, na;
	cout << "nhap kich thuoc ma tran: ";
	cin >> na;

	ma = new int* [na];
	for (int i = 0; i < na; i++)
	{
		*(ma + i) = new int[na];
	}
	taoMaTran(ma, na);

	cout << "---------------------------------------------" << endl;
	inMaTran(ma, na);

	cout << "-------------------TINH MA TRAN--------------------------" << endl;
	cout << "tong ma tran la: " << tongMaTran(ma, na) << endl;
	cout << "tong so chan la: " << tinhMaTran(ma, na, soChan) << endl;
	cout << "tong so le la: " << tinhMaTran(ma, na, soLe) << endl;
	cout << "tong so duong la: " << tinhMaTran(ma, na, soDuong) << endl;
	cout << "tong so am la: " << tinhMaTran(ma, na, soAm) << endl;

	cout << "-------------------DEM TREN DONG COT--------------------------" << endl;
	int dong, cot;
	do
	{
		cout << "nhap dong muon dem: ";
		cin >> dong;
		cout << "nhap cot muon dem: ";
		cin >> cot;
	} while (dong < 0 || cot < 0 || dong >= na || cot >= na);

	int* row = new int[na];
	layHang(ma, na, row, dong);
	int* col = new int[na];
	layCot(ma, na, col, cot);

	cout << "so duong tren dong la: " << demSoDC(row, na, soDuong) << endl;
	cout << "so am tren dong la: " << demSoDC(row, na, soAm) << endl;
	cout << "so nguyen to tren cot la: " << demSoDC(col, na, soNguyenTo) << endl;
	cout << "so chinh phuong tren cot la: " << demSoDC(col, na, soChinhPhuong) << endl;

	cout << "--------------------KT TANG GIAM-------------------------" << endl;
	do
	{
		cout << "nhap dong muon KT: ";
		cin >> dong;
		cout << "nhap cot muon KT: ";
		cin >> cot;
	} while (dong < 0 || cot < 0 || dong >= na || cot >= na);

	layHang(ma, na, row, dong);
	layCot(ma, na, col, cot);

	cout << "dong tang dan?" << (tangGiamDC(row, na, dong, true) ? "dung" : "sai") << endl;
	cout << "dong giam dan?" << (tangGiamDC(row, na, dong, false) ? "dung" : "sai") << endl;
	cout << "cot tang dan?" << (tangGiamDC(col, na, cot, true) ? "dung" : "sai") << endl;
	cout << "cot giam dan?" << (tangGiamDC(col, na, cot, false) ? "dung" : "sai") << endl;

	cout << "--------------------KT MIN MAX-------------------------" << endl;
	do
	{
		cout << "nhap dong muon KT: ";
		cin >> dong;
		cout << "nhap cot muon KT: ";
		cin >> cot;
	} while (dong < 0 || cot < 0 || dong >= na || cot >= na);
	maxRow(row, na, dong);
	minCol(col, na, cot);

	cout << "--------------------HOAN VI-------------------------" << endl;
	hoanViDong(ma, na);
	hoanViCot(ma, na);

	cout << "-----------------SAP XEP DC------------------------" << endl;
	sapXepDong(ma, na);
	sapXepCot(ma, na);

	cout << "-----------------SAP XEP DC------------------------" << endl;
	cout << "tong cheo chinh la: " << tongCheoChinh(ma, na) << endl;
	cout << "tong cheo phu la: " << tongCheoPhu(ma, na) << endl;
	PTNNcheoChinh(ma, na);

	delete[] a;
	delete[] b;
	delete[] c;
	for (int i = 0; i < na; i++)
	{
		delete[] * (ma + i);
	}
	delete[] ma;
	delete[] row;
	delete[] col;
	system("pause");
	return 0;
}
