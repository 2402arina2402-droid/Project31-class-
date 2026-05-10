#pragma once
#include <iostream>
using namespace std;

template<class T>
class Array {
private:
	T* arr;
	int size;
	int count;
	int grow;
public:
	Array();

	Array(int size = 5, int grow = 1);

	~Array();

	int GetSize();

	void SetSize(int size, int grow = 1);

	int GetUpperBound();

	bool IsEmpty();

	void FreeExtra();

	void RemoveAll();

	T GetAt(int index);

	void SetAt(int index, T value);

	T& operator[](int index);

	void Add(T value);

	void Append(const Array<T>& other);

	Array<T>& operator=(const Array<T>& other);

	T* GetData();

	void InsertAt(int index, T value);

	void RemoveAt(int index);

	void show();
};

#include "Array.cpp"