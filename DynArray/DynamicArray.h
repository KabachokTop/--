#pragma once
#include <iostream>
using namespace std;

class DynamicArray {
    int* ptr;
    int size;
public:
    DynamicArray();
    DynamicArray(int S);
    DynamicArray(const DynamicArray& a);
    ~DynamicArray();

    void Input();
    void Output() const;

    int* GetPointer() const;
    int GetSize() const;

    void ReSize(int newSize);
    void Sort();
    int Search(int value) const;
    void Reverse();

    DynamicArray operator+(int n) const;   
    DynamicArray operator-(int n) const;   
    DynamicArray operator*(int k) const;   
    DynamicArray operator+(const DynamicArray& other) const; 
    DynamicArray& operator++(); 
    DynamicArray& operator--(); 
};
