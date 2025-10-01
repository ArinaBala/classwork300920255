#pragma once
#include<iostream>
using namespace std;

template<class T>
class Array
{
    T* arr;
    int size;
public:
    Array();
    Array(int size);
    Array(T mas[], int sz);
    Array(const Array<T>& other);               // 🔹 конструктор копирования
    Array<T>& operator=(const Array<T>& other); // 🔹 оператор присваивания
    void Print();
    ~Array();
};

template<class T> Array<T>::Array()
{
    arr = nullptr;
    size = 0;
}

template<class T> Array<T>::Array(int size)
{
    this->size = size;
    arr = new int[size] {};
}

template<class T> Array<T>::Array(T mas[], int sz)
{
    size = sz;
    arr = new int[size];
    for (int i = 0; i < size; i++)
    {
        arr[i] = mas[i];
    }
}

template<class T> Array<T>::Array(const Array<T>& other)
{
    size = other.size;
    if (size > 0)
    {
        arr = new T[size];
        for (int i = 0; i < size; i++)
        {
            arr[i] = other.arr[i];
        }
    }
    else
    {
        arr = nullptr;
    }
}

template<class T> Array<T>& Array<T>::operator=(const Array<T>& other)
{
    if (this == &other)    // защита от самоприсваивания
        return *this;

    delete[] arr;          // очищаем старую память

    size = other.size;
    if (size > 0)
    {
        arr = new T[size];
        for (int i = 0; i < size; i++)
        {
            arr[i] = other.arr[i];
        }
    }
    else
    {
        arr = nullptr;
    }

    return *this;
}

template<class T> void Array<T>::Print()
{
    for (int i = 0; i < size; i++)
    {
        cout << arr[i] << "\t";
    }
    cout << endl;
}

template<class T> Array<T>::~Array()
{
    delete[] arr;
    size = 0;
}
