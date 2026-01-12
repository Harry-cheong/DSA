#include <stdio.h>
#include <limits.h>
#include <stdlib.h>

void swap(int *a, int *b){
    int temp = *a;
    *a=*b;
    *b=temp;
}


// Bubble Sort
void Bubble(int A[], int n){
    int i, j, flag=0;
    
    for(i = 0; i<n-1;i++){
        flag = 0;
        for(j=0;j<n-i-1;j++){
            if(A[j]>A[j+1])
                swap(&A[j], &A[j+1]);
                flag=1;
        }
        if(flag==0)
            break;
    }
}

// Insertion Sort
void Insertion(int A[], int n){
    int i, j, x;
    for(int i=1; i<n; i++){ // n-1 passes
        j=i-1;
        x=A[i]; // element to be inserted
        while(j>-1 && A[j]>x){
            A[j+1]=A[j];
            j--;
        }
        A[j+1]=x;

    }
}

// Selection Sort
void Selection(int A[], int n){
    int i, j, k;

    for(i=0;i<n-1;i++){
        for(j=k=i;j<n;j++){
            if(A[j]<A[k])
                k=j;
        }
        swap(&A[i], &A[k]);
    }
}

// Quick Sort
int partition(int A[], int l, int h){
    int pivot=A[l];
    int i=l, j=h;

    do
    {
        /* code */
        do{i++;}while(A[i]<=pivot);
        do{j--;}while(A[j]>pivot);

        if(i<j)swap(&A[i], &A[j]);
    } while (i<j);

    swap(&A[l], &A[j]);
    return j;
}

void QuickSort(int A[], int l, int h){
    int j;
    if(l<h){
        j = partition(A, l, h);
        QuickSort(A, l, j); // after first sort j acts as the infinity
        QuickSort(A, j+1, h);
    }
}

// Merge Sort
void Merge(int A[], int l, int mid, int h){
    int i=l, j=mid+1, k=l;
    int B[100];

    while(i<=mid && j<=h){
        if(A[i]<A[j])
            B[k++]=A[i++];
        else 
            B[k++]=A[j++];
    }
    for(;i<=mid;i++)
        B[k++]=A[i];
    for(;j<=h;j++)
        B[k++]=A[j];

    for(int i=l;i<=h;i++)
        A[i]=B[i];
}

void IMergeSort(int A[], int n){
    int p, l, h, mid, i;

    for(p=2;p<=n;p=p*2){
        for(i=0;i+p-1<n;i=i+p){
            l=i;
            h=i+p-1;
            mid=(l+h)/2;
            Merge(A,l,mid,h);
        }
    }
    if(p/2<n)
        Merge(A, 0,p/2-1,n-1);
}

void RMergeSort(int A[], int l, int h){
    int mid;
    if(l<h){
        mid=(l+h)/2;
        RMergeSort(A, l, mid);
        RMergeSort(A, mid+1, h);
        Merge(A, l, mid, h);
    }
}

// Count Sort
int findMax(int A[], int n){
    int max=INT_MIN;
    int i;
    for(i=0;i<n;i++){
        if(A[i]>max)
            max=A[i];
    }
    return max;
}

void CountSort(int A[], int n){
    int i, j, max, *C;

    max=findMax(A, n);
    C=(int *)malloc(sizeof(int)*(max+1));
    for(i=0;i<max+1;i++){
        C[i]=0;
    }
    for(i=0;i<n;i++){
        C[A[i]]++;
    }
    i=0;j=0;
    while(j<max+1){
        if(C[j]>0){
            A[i++]=j;
            C[j]--;
        } else
            j++;
    }
}

// Shell Sort
void ShellSort(int A[], int n){
    int gap, i, j, temp;

    for(gap=n/2;gap>=1;gap/=2){
        for(i=gap;i<n;i++){
            temp=A[i];
            j=i-gap;
            while(j>=0&&A[j]>temp){
                A[j+gap]=A[j];
                j=j-gap;
            }
            A[j+gap]=temp;
        }
    }
}

int main() {
    int A[] = {3, 7, 9, 10, 6, 5, 12, 4, 11, 2};
    int n = 10;

    // with a flag, bubble sort is adaptive
    // int A[] = {3, 5, 7, 9};
    // int n = 4;

    // Bubble(A, n);

    // Insertion(A, n);

    // Selection(A, n);
    // QuickSort(A, 0, 10);
    
    // IRergeSort(A, n);
    // RMergeSort(A, 0, 9);


    // CountSort(A, n);

    ShellSort(A, n);

    for(int i = 0; i<n;i++)
        printf("%d ", A[i]);
    return 0;
}