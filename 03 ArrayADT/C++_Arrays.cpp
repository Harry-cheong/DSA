#include <iostream>
using namespace std;

struct Array 
{
private:
    int *A;
    int size;
    int length;
    void swap(int *x, int *y);
public:
    Array() {
        size = 10;
        length = 0;
        A = new int[size];
    }
    Array(int sz) {
        size = sz;
        length = 0;
        A = new int[size];
    }
    ~Array() {
        delete []A;
    }

    void Display();
    void Append(int x);
    void Insert(int index, int x);
    int Delete(int index);

    int LinearSearch(int key);
    int BinSearch(int key);
    // int RBinSearch(struct Array arr, int key);
    int Get(int index);
    void Set(int index, int x);
    int Max();
    int Min();
    int Sum();
    float Avg();
    void Reverse();
    void Reverse2();
    void LeftShift();
    void RightShift();

    void InsertSort(int x);
    int isSorted();
    void Rearrange();
    struct Array * Merge (Array *arr2);
    struct Array * Union (Array *arr2);
    struct Array * Intersection (Array *arr2);
    struct Array * Difference (Array *arr2);
};



void Array::Display() {
    int i;
    printf("\nElements are: ");
    for (i = 0; i < length; i++) {
        printf("%d ", A[i]);
    }
}

void Array::Append(int x) {
    if (length<size) {
        A[length++] = x;
    }
}

void Array::Insert(int index, int x) {
    int i;
    if (index >= 0 && index <= length) {
        for (i = length; i>index;i--) {
            A[i] = A[i-1];
        }
        A[index]= x;
        length++;
    }
} 

int Array::Delete(int index) {
    int i, x;
    if (index >= 0 && index <= length) {
        x = A[index];
        for (i = index; i < length-1;i++) {
            A[i] = A[i+1];
        }
        length--;
        return x;
    }
    return 0;
}

void Array::swap(int *x, int*y) {
    int temp = *x;
    *x = *y;
    *y = temp;
}

int Array::LinearSearch(int key) {
    int i;
    for (i = 0; i< length;i++) {
        if (key==A[i]) {
            swap(&A[i], &A[0]); // Move to head
            return i;
        }
    }
    return -1;
}

int Array::BinSearch(int key) {
    int l, mid, h;
    l = 0;
    h = length-1;
    while (l<=h) {
        mid = (l+h)/2;
        if (key == A[mid]) 
            return mid;
        else if (key < A[mid])
            h = mid-1;
        else 
            l = mid+1;
    }
    return -1;
}

// int RBinSearch(int a[], int l, int h, int key) {
//     int  mid;

//     if (l <= h) {
//         mid = (l+h)/2;
//         if (key == a[mid])
//             return mid;
//         else if (key < a[mid])
//             return RBinSearch(a, l, h-1, key);
//         else
//             return RBinSearch(a, mid+1, h, key);
//         return -1;
//     }
//     return 0;
// }

int Array::Get(int index) {
    if (index >= 0 && index < length)
        return A[index];
    return -1;
}

void Array::Set(int index, int x) {
    if (index >= 0 && index< length) {
        A[index] = x;
    }
}

int Array::Max() {
    int max = A[0];
    int i = 0;
    for (i = 1; i < length;i++) {
        if (A[i]>max)
            max = A[i];
    }
    return max;
}

int Array::Min() {
    int min = A[0];
    int i = 0;
    for (i = 1; i < length;i++) {
        if (A[i] < min)
            min = A[i];
    }
    return min;
}

int Array::Sum() {
    int sum = 0;
    int i = 0;
    for (i = 1; i < length;i++) {
        sum += A[i];
    }
    return sum;
}

float Array::Avg() {
    return (float) Sum()/length;
}

void Array::Reverse() {
    int i, j;

    Array *B = new Array(length);
    for (i = length-1, j=0;i>=0;i--,j++) {
        B->A[j] = A[i];
    }
    for (i=0; i<length;i++) {
        A[i]=B->A[i];
    }
}

void Array::Reverse2() {
    int i, j;
    for (i = 0, j = length-1;i<j;i++, j--) {
        swap(&A[i],&A[j]);
    }
}

void Array::LeftShift() {
    int temp = A[0];
    int i;
    for (i = 1; i < length; i++) {
        A[i - 1] = A[i];
    }
    A[length-1] = temp;
}

void Array::RightShift() {
    int temp, i;
    if (size == length) {
        temp = A[length-1];
        for (i = length-1;i > 0 ; i--) {
            A[i] = A[i-1];
        }
        A[0] = temp;
    } else {
        Insert(0, 0);
    }
}

void Array::InsertSort(int x) {
    int i = length-1;
    if (length == size) {
        return;
    }
    while (i >= 0 && A[i]>x) {
        A[i+1] = A[i];
        i--;
    }
    A[i+1]=x;
    length++;
}

int Array::isSorted() {
    int i;
    for (i = 0; i<length-1;i++) {
        if (A[i]>A[i+1]) 
            return 0;
    }
    return 1;
}

void Array::Rearrange() {
    int i, j;
    i = 0;
    j = length-1;

    while (i<j) {
        while (A[i]<0)i++;
        while (A[j]>=0)j--;
        if (i<j)swap(&A[i], &A[j]);
    }
}

struct Array * Array::Merge(struct Array *arr2) {
    int i, j, k;
    i = j = k = 0;
    Array *arr3 = new Array(size + arr2->size);
    arr3 -> length = length + arr2 -> length;

    while (i < length && j<arr2->length) {
        if (A[i] < arr2->A[j])
            arr3->A[k++] = A[i++];
        else 
            arr3->A[k++] = arr2->A[j++];
        
    }
    for (;i < length; i++)
        arr3->A[k++] = A[i];
    for (;j < arr2->length;j++)
        arr3->A[k++] = arr2->A[j];

    return arr3;
}

struct Array * Array::Union(struct Array *arr2) {
    int i, j, k;
    i = j = k = 0;
    Array *arr3 = new Array(size + arr2->size);
    arr3 -> length = length + arr2 -> length;

    while (i < length && j<arr2->length) {
        if (A[i] < arr2->A[j])
            arr3->A[k++] = A[i++];
        else if (arr2->A[j] < A[i])
            arr3->A[k++] = arr2->A[j++];
        else {
            arr3->A[k++]=A[i++];
            j++;
        }
    }
    for (;i < length; i++)
        arr3->A[k++] = A[i];
    for (;j < arr2->length;j++)
        arr3->A[k++] = arr2->A[j];

    return arr3;
}

struct Array * Array::Intersection(struct Array *arr2) {
    int i, j, k;
    i = j = k = 0;
    Array *arr3 = new Array(size + arr2->size);

    while (i < length && j<arr2->length) {
        if (A[i] < arr2->A[j])
            i++;
        else if (arr2->A[j] < A[i])
            j++;
        else if (A[i] == arr2->A[j]) {
           arr3->A[k++]=A[i++];
           j++;
        }
    }
    arr3->length = k;
    return arr3;
}

struct Array * Array::Difference(struct Array *arr2) {
    int i, j, k;
    i = j = k = 0;
    Array *arr3 = new Array(size + arr2->size);
    arr3 -> length = length + arr2 -> length;

    while (i < length && j<arr2->length) {
        if (A[i] < arr2->A[j])
            arr3->A[k++] = A[i++];
        else if (arr2->A[j] < A[i])
            j++;
        else if (A[i] == arr2->A[j]) {
            i++;
            j++;
        }
    }
    arr3->length = k;
    return arr3;
}


int main() {
    Array arr(7);
    arr.Insert(0, 2);
    arr.Insert(1, 4);

    Array arr1(5);
    arr1.Insert(0, 5);
    arr1.Insert(1, 10);
    
    // ### Operations ###
    // Append(&arr, 5);
    // Insert(&arr, 0, 10);
    // Delete(&arr, 3);
    // printf("%d", LinearSearch(&arr, 4));
    // printf("%d", BinSearch(arr, 11));
    // printf("%d", RBinSearch(arr.A, 0, arr.length, 19));
    // printf("%d\n", Get(arr, 2));
    // Set(&arr, 0, 15);
    // printf("%d\n", Max(arr));
    // printf("%d\n", Min(arr));
    // printf("%d\n", Sum(arr));
    // printf("%f\n", Avg(arr));
    // Reverse(&arr);
    // Reverse2(&arr);
    // LeftShift(&arr);
    // RightShift(&arr);
    // InsertSort(&arr, 10);

    // ### Sorted Array Operations ###
    // struct Array* arr3 = Merge(&arr, &arr1);
    // Rearrange(&arr);
    // printf("\n%d", isSorted(arr));

    // ### Set Operations ###
    // struct Array* arr3 = Union(&arr, &arr1);
    // struct Array* arr3 = Intersection(&arr, &arr1);
    arr.Display();
    arr1.Display();
    struct Array* arr3 = arr.Difference(&arr1);

    arr3->Display();

    return 0;
}
