#include "Array.h"
using namespace std;

template <class T>
Array<T>::Array() {
	size = 5;
	grow = 1;
	count = 0;

	arr = new T[size];
}

template <class T>
Array<T>::Array(int size, int grow) {
	this->size = size;
	this->grow = grow;

	count = 0;
	arr = new T[size];
}

template <class T>
Array<T>::~Array() {
	delete[] arr;
}


// 1
template <class T>
int Array<T>::GetSize() {
	return size;
}

//2
template<class T>
void Array<T>::SetSize(int size, int grow) {

	T* temp = new T[size];

	for (int i = 0; i < count && i < size; i++) {
		temp[i] = arr[i];
	}

	delete[] arr;

	arr = temp;

	this->size = size;
	this->grow = grow;

	if (count > size) {
		count = size;
	}
}

// 3
template <class T>
int Array<T>::GetUpperBound() {
	return count - 1;
}

// 4
template <class T>
bool Array<T>::IsEmpty() {
	return count == 0;
}

// 5
template<class T>
void Array<T>::FreeExtra() {
	T* temp = new T[count];

	for (int i = 0; i < count; i++) {
		temp[i] = arr[i];
	}

	delete[] arr;
	arr = temp;
	size = count;
}

// 6
template<class T>
void Array<T>::RemoveAll() {
	count = 0;
}

// 7
template <class T> 
T Array<T>::GetAt(int index) {
	return arr[index];
}

// 8
template <class T>
void Array<T>::SetAt(int index, T value) {
	if (index >= 0 && index < size) {
		arr[index] = value;
	}
}

// 9
template<class T>
T& Array<T>::operator[](int index) {
	return arr[index];
}

// 10
template<class T>
void Array<T>::Add(T value) {

	if (count == size) {

		T* temp = new T[size + grow];

		for (int i = 0; i < size; i++) {
			temp[i] = arr[i];
		}

		delete[] arr;

		arr = temp;

		size = size + grow;
	}

	arr[count] = value;

	count++;
}


// 11
template <class T>
void Array<T>::Append(const Array<T>& other) {
	for (int i = 0; i < other.count; i++) {
		Add(other.arr[i]);
	}
}

// 12
template<class T>
Array<T>& Array<T>::operator=(const Array<T>& other) {

	delete[] arr;

	size = other.size;
	count = other.count;
	grow = other.grow;

	arr = new T[size];

	for (int i = 0; i < count; i++) {
		arr[i] = other.arr[i];
	}

	return *this;
}

// 13
template <class T>
T* Array<T>::GetData() {
	return arr;
}


// 14
template<class T>
void Array<T>::InsertAt(int index, T value) {

	if (count == size) {

		T* temp = new T[size + grow];

		for (int i = 0; i < size; i++) {
			temp[i] = arr[i];
		}

		delete[] arr;

		arr = temp;

		size = size + grow;
	}

	for (int i = count; i > index; i--) {

		arr[i] = arr[i - 1];
	}

	arr[index] = value;

	count++;
}


// 15
template<class T>
void Array<T>::RemoveAt(int index) {
	for (int i = index; i < count - 1; i++) {
		arr[i] = arr[i + 1];
	}
	count--;
}

template <class T>
void Array<T>::show() {
	for (int i = 0; i < count; i++) {
		cout << arr[i] << " ";
	}
	cout << endl;
}



