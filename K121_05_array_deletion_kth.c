// Experiment 5: Deletion at the K-th Position of an Array
#include <stdio.h>
int main(void) {
    int a[100], n, k;
    printf("Enter number of elements: "); scanf("%d", &n);
    if (n < 1 || n > 100) return 0;
    printf("Enter elements: ");
    for (int i = 0; i < n; i++) scanf("%d", &a[i]);
    printf("Enter position to delete (1 to %d): ", n); scanf("%d", &k);
    if (k < 1 || k > n) { puts("Invalid position"); return 0; }
    for (int i = k - 1; i < n - 1; i++) a[i] = a[i + 1];
    n--;
    printf("Updated array: ");
    for (int i = 0; i < n; i++) printf("%d ", a[i]);
    printf("\n"); return 0;
}
