#include "DynamicArray.h"
#include <algorithm>
#include <cstdlib>
#include <ctime>
#include <Windows.h>

DynamicArray::DynamicArray() : ptr(nullptr), size(0) {}
DynamicArray::DynamicArray(int S) {
    cout << "Construct by 1 param\n";
    size = S;
    ptr = new int[S];
}
DynamicArray::DynamicArray(const DynamicArray& a) {
    cout << "Copy construct\n";
    size = a.size;
    ptr = new int[size];
    for (int i = 0; i < size; i++)
        ptr[i] = a.ptr[i];
}
DynamicArray::~DynamicArray() {
    cout << "Destruct\n";
    if (ptr) delete[] ptr;
    Sleep(500);
}

void DynamicArray::Input() {
    srand((unsigned)time(0));
    for (int i = 0; i < size; i++)
        ptr[i] = rand() % 20;
}
void DynamicArray::Output() const {
    for (int i = 0; i < size; i++)
        cout << ptr[i] << "\t";
    cout << "\n---------------------------------\n";
}
int* DynamicArray::GetPointer() const { return ptr; }
int DynamicArray::GetSize() const { return size; }

void DynamicArray::ReSize(int newSize) {
    int* temp = new int[newSize];
    int minSize = (newSize < size) ? newSize : size;
    for (int i = 0; i < minSize; i++)
        temp[i] = ptr[i];
    for (int i = size; i < newSize; i++)
        temp[i] = 0;
    delete[] ptr;
    ptr = temp;
    size = newSize;
}

void DynamicArray::Sort() {
    for (int i = 0; i < size - 1; i++)
        for (int j = i + 1; j < size; j++)
            if (ptr[i] > ptr[j])
                swap(ptr[i], ptr[j]);
}

int DynamicArray::Search(int value) const {
    for (int i = 0; i < size; i++)
        if (ptr[i] == value)
            return i;
    return -1;
}

void DynamicArray::Reverse() {
    for (int i = 0; i < size / 2; i++)
        swap(ptr[i], ptr[size - 1 - i]);
}

DynamicArray DynamicArray::operator+(int n) const {
    DynamicArray temp(*this);
    temp.ReSize(size + n);
    return temp;
}

DynamicArray DynamicArray::operator-(int n) const {
    DynamicArray temp(*this);
    if (size > n)
        temp.ReSize(size - n);
    return temp;
}

DynamicArray DynamicArray::operator*(int k) const {
    DynamicArray temp(*this);
    for (int i = 0; i < size; i++)
        temp.ptr[i] *= k;
    return temp;
}

DynamicArray DynamicArray::operator+(const DynamicArray& other) const {
    DynamicArray temp(size + other.size);
    for (int i = 0; i < size; i++)
        temp.ptr[i] = ptr[i];
    for (int i = 0; i < other.size; i++)
        temp.ptr[size + i] = other.ptr[i];
    return temp;
}

DynamicArray& DynamicArray::operator++() {
    ReSize(size + 1);
    return *this;
}

DynamicArray& DynamicArray::operator--() {
    if (size > 1)
        ReSize(size - 1);
    return *this;
}
