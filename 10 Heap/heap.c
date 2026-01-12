#include <stdio.h>
#include <stdlib.h>

void Insert(int A[],  int n){
    int temp, i = n;
    temp = A[n];

    while(i > 1 && temp > A[i/2]){
        A[i]=A[i/2];
        i=i/2;
    }
    A[i]=temp;
}

int Delete(int A[], int n){
    int i, j, x;
    int temp,val;

    val=A[1]; // Delete the largest value
    x = A[n]; // Take the last element
    A[1]=A[n]; // Replace the root with the last element
    A[n]=val; // Add the deleted element to the end of the array

    i=1;j=i*2;

    while(j<n-1){
        if(A[j+1]>A[j])
            j=j+1;
        if(A[i]<A[j]){
            temp=A[i];
            A[i]=A[j];
            A[j]=temp;
            i=j;
            j=2*j;
        } else 
        break;
    }
}

int main() {
    // Heap sort works by inserting all the values and deleting all the values. 
    // Creating a heap
    int H[] = {0, 10, 20, 30, 25, 5, 40, 35};
    int i;
    for(i=2;i<=7;i++){
        Insert(H, i);
    }

    // Deleted value
    // printf("Deleted Value is %d\n", Delete(H, 7));

    for(i=7; i>1;i--){
        Delete(H, i);
    }

    for(i=1;i<=7;i++) {
        printf("%d ", H[i]);
    }
    printf("\n");
    return 0;
}