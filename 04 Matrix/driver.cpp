#include <stdlib.h>
#include <stdio.h>

int main() {
    int *A, n, ch, x;
    int i, j;
    printf("Enter Dimension: ");
    scanf("%d", &n);
    A = (int *)malloc(n * sizeof(int));
    
    // Menu
    // 1. Create
    // 2. Get
    // 3. Set
    // 4. Display
    do {
        printf("What do you want to do? ");
        scanf("%d", ch);
        //Display
        switch(ch) {
            case 1: for (int i = 1; i<=n; i++) {
                scanf("%d", &A[i-1]);
                break;
            }
            case 2: printf("Enter Indices");
            scanf("%d%d", &i, &j);
            if (i == j) printf("%d", A[i - 1]);
            else printf("0");
            break;
            
            case 3: 
            printf("Enter Indices");
            scanf("%d%d", &i, &j);
            if (i == j) scanf("Enter Element %d", A[i - 1]);
            break;

            case 4: for (i = 1; i <= n; i++) {
                for (j = 0; j <= n; j++) {
                    if (i == j) printf("%d ", A[i - 1]);
                    else printf("0");
                }
            }
            break;
        }
    } while (true);

    return 0;
}