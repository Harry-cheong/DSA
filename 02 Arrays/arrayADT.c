#include <stdio.h>
#include <stdlib.h>

struct Array 
{
    int *A;
    int size;
    int length;
};

void Display(struct Array arr);
void Append(struct Array *arr, int x);
void Insert(struct Array *arr, int index, int x);
void swap(int *x, int *y);
int LinearSearch(struct Array *arr, int key);
int BinarySearch(struct Array arr, int key);
int RBinSearch(struct Array arr, int h, int l, int key);
int Get(struct Array arr, int index);
void Set(struct Array *arr, int index, int x);
int Max(struct Array arr);
int Min(struct Array arr);
int Sum(struct Array arr);
float Avg(struct Array arr);
void Reverse(struct Array *arr);
void Reverse2(struct Array *arr);
void InsertSort(struct Array *arr, int x);
int isSorted(struct Array arr);
void Rearrange(struct Array *arr);
struct Array * Merge (struct Array *arr1, struct Array *arr2);
struct Array * Union (struct Array *arr1, struct Array *arr2);
struct Array * Intersection (struct Array *arr1, struct Array *arr2);
struct Array * Difference (struct Array *arr1, struct Array *arr2);




void Display(struct Array arr) {
    int i;
    printf("\nElements are: ");
    for (i = 0; i < arr.length; i++) {
        printf("%d ", arr.A[i]);
    }
}

void Append(struct Array *arr, int x) {
    if (arr->length<arr->size) {
        arr->A[arr->length++] = x;
    }
}

void Insert(struct Array *arr, int index, int x) {
    int i;
    if (index >= 0 && index <= arr->length) {
        for (i = arr->length; i>index;i--) {
            arr->A[i] = arr-> A[i-1];
        }
        arr -> A[index]= x;
        arr -> length++;
    }
} 

int Delete(struct Array *arr, int index) {
    int i, x;
    if (index >= 0 && index <= arr->length) {
        x = arr->A[index];
        for (i = index; i < arr->length-1;i++) {
            arr->A[i] = arr-> A[i+1];
        }
        arr->length--;
        return x;
    }
    return 0;
}

void swap(int *x, int*y) {
    int temp = *x;
    *x = *y;
    *y = temp;
}

int LinearSearch(struct Array *arr, int key) {
    int i;
    for (i = 0; i< arr->length;i++) {
        if (key==arr->A[i]) {
            swap(&arr->A[i], &arr->A[0]); // Move to head
            return i;
        }
    }
    return -1;
}

int BinSearch(struct Array arr, int key) {
    int l, mid, h;
    l = 0;
    h = arr.length-1;
    while (l<=h) {
        mid = (l+h)/2;
        if (key == arr.A[mid]) 
            return mid;
        else if (key <arr.A[mid])
            h = mid-1;
        else 
            l = mid+1;
    }
    return -1;
}

int RBinSearch(struct Array arr, int h, int l, int key) {
    int mid;

    if (l <= h) {
        mid = (l+h)/2;
        if (key == arr.A[mid])
            return mid;
        else if (key < arr.A[mid])
            return RBinSearch(arr, l, h-1, key);
        else
            return RBinSearch(arr, mid+1, h, key);
        return -1;
    }
    return 0;
}

int Get(struct Array arr, int index) {
    if (index >= 0 && index < arr.length)
        return arr.A[index];
    return -1;
}

void Set(struct Array *arr, int index, int x) {
    if (index >= 0 && index< arr-> length) {
        arr->A[index] = x;
    }
}

int Max(struct Array arr) {
    int max = arr.A[0];
    int i = 0;
    for (i = 1; i<arr.length;i++) {
        if (arr.A[i]>max)
            max = arr.A[i];
    }
    return max;
}

int Min(struct Array arr) {
    int min = arr.A[0];
    int i = 0;
    for (i = 1; i<arr.length;i++) {
        if (arr.A[i]<min)
            min = arr.A[i];
    }
    return min;
}

int Sum(struct Array arr) {
    int sum = 0;
    int i = 0;
    for (i = 1; i<arr.length;i++) {
        sum += arr.A[i];
    }
    return sum;
}

float Avg(struct Array arr) {
    return (float) Sum(arr)/arr.length;
}

void Reverse(struct Array *arr) {
    int *B;
    int i, j;

    B = (int *)malloc(arr->length*sizeof(int));
    for (i = arr->length-1, j=0;i>=0;i--,j++) {
        B[j] = arr->A[i];
    }
    for (i=0; i<arr->length;i++) {
        arr->A[i]=B[i];
    }
}

void Reverse2(struct Array *arr) {
    int i, j;
    for (i = 0, j = arr->length-1;i<j;i++, j--) {
        swap(&arr->A[i],&arr->A[j]);
    }
}

void LeftShift(struct Array *arr) {
    int temp = arr->A[0];
    int i;
    for (i = 1; i < arr->length; i++) {
        arr->A[i - 1] = arr->A[i];
    }
    arr->A[arr->length-1] = temp;
}

void RightShift(struct Array *arr) {
    int temp, i;
    if (arr->size == arr->length) {
        temp = arr->A[arr->length-1];
        for (i = arr->length-1;i > 0 ; i--) {
            arr->A[i] = arr->A[i-1];
        }
        arr->A[0] = temp;
    } else {
        Insert(arr, 0, 0);
    }
}

void InsertSort(struct Array *arr, int x) {
    int i = arr->length-1;
    if (arr->length == arr->size) {
        return;
    }
    while (i >= 0 && arr-> A[i]>x) {
        arr ->A[i+1] = arr->A[i];
        i--;
    }
    arr->A[i+1]=x;
    arr->length++;
}

int isSorted(struct Array arr) {
    int i;
    for (i = 0; i<arr.length-1;i++) {
        if (arr.A[i]>arr.A[i+1]) 
            return 0;
    }
    return 1;
}

void Rearrange(struct Array *arr) {
    int i, j;
    i = 0;
    j = arr->length-1;

    while (i<j) {
        while (arr->A[i]<0)i++;
        while (arr->A[j]>=0)j--;
        if (i<j)swap(&arr->A[i], &arr->A[j]);
    }
}

struct Array * Merge(struct Array *arr1, struct Array *arr2) {
    int i, j, k;
    i = j = k = 0;
    struct Array *arr3 = (struct Array *)malloc(sizeof(struct Array));
    arr3 -> length = arr1-> length + arr2 -> length;
    arr3 -> size = arr1 -> size + arr2 -> size;
    arr3->A = (int *)malloc(arr3->size * sizeof(int));

    while (i < arr1->length && j<arr2->length) {
        if (arr1->A[i] < arr2->A[j])
            arr3->A[k++] = arr1->A[i++];
        else 
            arr3->A[k++] = arr2->A[j++];
        
    }
    for (;i < arr1->length; i++)
        arr3->A[k++] = arr1->A[i];
    for (;j < arr2->length;j++)
        arr3->A[k++] = arr2->A[j];

    return arr3;
}

struct Array * Union(struct Array *arr1, struct Array *arr2) {
    int i, j, k;
    i = j = k = 0;
    struct Array *arr3 = (struct Array *)malloc(sizeof(struct Array));
    arr3 -> length = arr1-> length + arr2 -> length;
    arr3 -> size = arr1 -> size + arr2 -> size;
    arr3->A = (int *)malloc(arr3->size * sizeof(int));

    while (i < arr1->length && j<arr2->length) {
        if (arr1->A[i] < arr2->A[j])
            arr3->A[k++] = arr1->A[i++];
        else if (arr2->A[j] < arr1->A[i])
            arr3->A[k++] = arr2->A[j++];
        else {
            arr3->A[k++]=arr1->A[i++];
            j++;
        }
    }
    for (;i < arr1->length; i++)
        arr3->A[k++] = arr1->A[i];
    for (;j < arr2->length;j++)
        arr3->A[k++] = arr2->A[j];

    return arr3;
}

struct Array * Intersection(struct Array *arr1, struct Array *arr2) {
    int i, j, k;
    i = j = k = 0;
    struct Array *arr3 = (struct Array *)malloc(sizeof(struct Array));
    arr3 -> size = arr1 -> size + arr2 -> size;
    arr3->A = (int *)malloc(arr3->size * sizeof(int));

    while (i < arr1->length && j<arr2->length) {
        if (arr1->A[i] < arr2->A[j])
            i++;
        else if (arr2->A[j] < arr1->A[i])
            j++;
        else if (arr1->A[i] == arr2->A[j]) {
           arr3->A[k++]=arr1->A[i++];
           j++;
        }
    }
    arr3->length = k;
    return arr3;
}

struct Array * Difference(struct Array *arr1, struct Array *arr2) {
    int i, j, k;
    i = j = k = 0;
    struct Array *arr3 = (struct Array *)malloc(sizeof(struct Array));
    arr3 -> size = arr1 -> size + arr2 -> size;
    arr3->A = (int *)malloc(arr3->size * sizeof(int));

    while (i < arr1->length && j<arr2->length) {
        if (arr1->A[i] < arr2->A[j])
            arr3->A[k++] = arr1->A[i++];
        else if (arr2->A[j] < arr1->A[i])
            j++;
        else if (arr1->A[i] == arr2->A[j]) {
            i++;
            j++;
        }
    }
    arr3->length = k;
    return arr3;
}


int main() {
    struct Array arr;
    struct Array arr1;
    int n,i;

    // Creating an array in heap
    arr.A = (int*)malloc(arr.size  * sizeof(int));
    arr.size = 7;
    arr.length = 7;
    arr.A[0] = 2; 
    arr.A[1] = 4; 
    arr.A[2] = 6; 
    arr.A[3] = 8; 
    arr.A[4] = 10;
    arr.A[5] = 11;
    arr.A[6] = 19; 

    arr1.A = (int*)malloc(arr.size * sizeof(int));
    arr1.size = 5;
    arr1.length = 5;
    arr1.A[0] = 10; 
    arr1.A[1] = 15; 
    arr1.A[2] = 20; 
    arr1.A[3] = 25; 
    arr1.A[4] = 30;
    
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
    struct Array* arr3 = Difference(&arr, &arr1);

    Display(*arr3);


    return 0;
}
