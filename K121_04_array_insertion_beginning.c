// Experiment 4: Insertion at the Beginning of an Array
#include <stdio.h>
int main(void) {
    int a[100], n, x;
    printf("Enter number of elements: "); scanf("%d", &n);
    if (n < 0 || n >= 100) return 0;
    printf("Enter elements: ");
    for (int i = 0; i < n; i++) scanf("%d", &a[i]);
    printf("Enter element to insert: "); scanf("%d", &x);
    for (int i = n; i > 0; i--) a[i] = a[i - 1];
    a[0] = x; n++;
    printf("Updated array: ");
    for (int i = 0; i < n; i++) printf("%d ", a[i]);
    printf("\n"); return 0;
}
