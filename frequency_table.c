#include<stdlib.h>
#include<stdio.h>

int main() {

    // Initialize global variables
    int n = 27;
    int *A;
    int i;
    char c;
    FILE *ptr;
    FILE *nptr;
    int v;

    // Allocating Memory
    A = (int*)malloc(n * sizeof(int));

    // Replacing garbage values with 0
    for(i=0; i<n; i++) {
        A[i] = 0;
    }

    // Opening input and output files
    ptr = fopen("sample.txt", "r");
    nptr = fopen("output.txt", "w");

    // Null check on the input file
    if (ptr == NULL) {
        printf("not working!\n");
        return 0;
    }
    
    // Frequency table logic
    while ((c=fgetc(ptr))!=EOF) {
        v = c - 'a';
        if (v>=0 && v<26) {
            A[v] = A[v] + 1;
        } else {
            A[n-1] = A[n-1] + 1;
        }
    }

    // Printing on the output file
    for(i=0; i<n; i++) {
        fprintf(nptr, "%d\n", A[i]);
    }

    // Freeing up all the memory allocations
    free(A);
    fclose(ptr);
    fclose(nptr);

    return 0;
}