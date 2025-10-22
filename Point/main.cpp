#include<iostream>
#include "Point.h"
using namespace std;

Point operator+ (int a, Point& b)
{
	Point res(a + b.GetX(), a + b.GetY());
	return res;
}
//
//// -,*,/ 
//
Point operator--(Point& b) // --a
{
	b.SetX(b.GetX() - 2);
	b.SetY(b.GetY() - 2);
	return b;
}
Point operator -- (Point& b, int) // a--
{
	Point temp(b.GetX(), b.GetY());
	b.SetX(b.GetX() - 2);
	b.SetY(b.GetY() - 2);
	return temp;
}

// глобальные перегрузки

Point operator- (int a, Point& b) // 15 - a
{
	Point res(a - b.GetX(), a - b.GetY());
	return res;
}

Point operator* (int a, Point& b) // 2 * a
{
	Point res(a * b.GetX(), a * b.GetY());
	return res;
}

Point operator/ (int a, Point& b) // 10 / a
{
	int nx = (b.GetX() != 0) ? (a / b.GetX()) : 0;
	int ny = (b.GetY() != 0) ? (a / b.GetY()) : 0;
	Point res(nx, ny);
	return res;
}

Point operator* (Point& b, int a) // a * 2
{
	Point res(b.GetX() * a, b.GetY() * a);
	return res;
}

int main()
{
	Point a(1, 5), b(1, 5);

	a.Print();

	Point d = 10 + a;
	d.Print();
	--d;
	d--;
	d.Print();

	/*  Реализовать следующие глобальные перегрузки:

	Point a1 = 15-a;
	Point a2 = 2*a;
	Point a3 = 10/a;
	Point a4 = a*2;
	++a1;

	*/

	Point a1 = 15 - a;
	Point a2 = 2 * a;
	Point a3 = 10 / a;
	Point a4 = a * 2;
	++a1;

	cout << "a1: "; a1.Print();
	cout << "a2: "; a2.Print();
	cout << "a3: "; a3.Print();
	cout << "a4: "; a4.Print();

	return 0;
}
