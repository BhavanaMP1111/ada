#include <stdio.h>
#include <stdlib.h>
#include <time.h>

void selectionSort(int a[], int n) {
    int i, j, min, t;

    for (i = 0; i < n - 1; i++) {
        min = i;

        for (j = i + 1; j < n; j++) {
            if (a[j] < a[min]) {
                min = j;
            }
        }

        t = a[i];
        a[i] = a[min];
        a[min] = t;
    }
}

int main() {
    int n = 6000, i;

    int *a = (int *)malloc(n * sizeof(int));
    if (a == NULL) {
        printf("Memory allocation failed\n");
        return 1;
    }

    srand(time(NULL));

    for (i = 0; i < n; i++) {
        a[i] = rand() % 1000;
    }

    clock_t start = clock();
    selectionSort(a, n);
    clock_t end = clock();

    printf("Time taken to sort %d elements: %lf seconds\n",
           n, (double)(end - start) / CLOCKS_PER_SEC);

    free(a);
    return 0;
}