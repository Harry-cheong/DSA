#include <iostream>
using namespace std;

// Implementation of our own Array with generics
template<class T>

struct Array 
{
private:
    T *A;
    int size;
    int length;
    void swap(int *x, int *y);
public:
    Array() {
        size = 10;
        length = 0;
        A = new T[size];
    }
    Array(int sz) {
        size = sz;
        length = 0;
        A = new T[size];
    }
    ~Array() {
        delete []A;
    }

    void Display();
    void Append(int x);
    void Insert(int index, T x);
};


template<class T>
void Array<T>::Display() {
    int i;
    printf("\nElements are: ");
    for (i = 0; i < length; i++) {
        printf("%d ", A[i]);
    }
}

template<class T>
void Array<T>::Append(int x) {
    if (length<size) {
        A[length++] = x;
    }
}

template<class T>
void Array<T>::Insert(int index, T x) {
    int i;
    if (index >= 0 && index <= length) {
        for (i = length; i>index;i--) {
            A[i] = A[i-1];
        }
        A[index]= x;
        length++;
    }
} 

int main() {
    Array<int> arr(10);

    arr.Insert(0, 5);
    arr.Insert(1, 6);
    arr.Insert(2, 9);

    arr.Display();
    return 0;
}