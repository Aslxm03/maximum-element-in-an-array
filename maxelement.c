/*
C program to find the maximum element in an array

Algorithm FindMax(A, n):
1.Start
2.Read number of elements n and array A
3.Set max = A[0]
4.For each element in A (from index 1 to n−1):
  If element > max, update max
5.Print max
6.End

*/

#include <stdio.h>

int main() {
    // Step 1: Start
    int n;
    printf("Enter number of elements: ");
    scanf("%d", &n);

    // Step 2: Read array A
    int A[n];
    printf("Enter %d elements: ", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &A[i]);
    }

    // Step 3: Set max = A[0]
    int max = A[0];

    // Step 4: For each element in A, update max if larger
    for (int i = 1; i < n; i++) {
        if (A[i] > max) {
            max = A[i];
        }
    }

    // Step 5: Print max
    printf("Maximum element = %d\n", max);

    // Step 6: End
    return 0;
}
