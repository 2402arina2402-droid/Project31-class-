#include <iostream>
#include "Array.h"
using namespace std;

int main() {

	Array<int> a1(5, 2);

	cout << "Is empty: " << a1.IsEmpty() << endl;

	a1.Add(10);
	a1.Add(20);
	a1.Add(30);

	cout << "\nArray a1: ";
	a1.show();

	cout << "Size: " << a1.GetSize() << endl;

	cout << "Upper bound: "
		<< a1.GetUpperBound() << endl;

	cout << "\nElement at index 1: "
		<< a1.GetAt(1) << endl;

	a1.SetAt(1, 99);

	cout << "After SetAt: ";
	a1.show();

	cout << "\noperator[]: "
		<< a1[2] << endl;

	a1[2] = 777;

	cout << "After changing with []: ";
	a1.show();

	a1.InsertAt(1, 55);

	cout << "\nAfter InsertAt: ";
	a1.show();

	a1.RemoveAt(2);

	cout << "After RemoveAt: ";
	a1.show();

	Array<int> a2;

	a2.Add(1);
	a2.Add(2);

	cout << "\nArray a2: ";
	a2.show();

	a1.Append(a2);

	cout << "After Append: ";
	a1.show();

	Array<int> a3;

	a3 = a1;

	cout << "\nArray a3 after = : ";
	a3.show();

	a1.FreeExtra();

	cout << "\nAfter FreeExtra size: "
		<< a1.GetSize() << endl;

	int* ptr = a1.GetData();

	cout << "\nGetData first element: "
		<< ptr[0] << endl;

	a1.RemoveAll();

	cout << "\nAfter RemoveAll: ";
	a1.show();

	cout << "Is empty: "
		<< a1.IsEmpty() << endl;
}