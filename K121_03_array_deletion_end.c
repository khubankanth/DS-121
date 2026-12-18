// Experiment 3: Deletion at the End of an Array
#include <stdio.h>
int main(void) {
    int a[100], n;
    printf("Enter number of elements: "); scanf("%d", &n);
    if (n < 1 || n > 100) return 0;
    printf("Enter elements: ");
    for (int i = 0; i < n; i++) scanf("%d", &a[i]);
    n--;
    printf("After deleting last element: ");
    for (int i = 0; i < n; i++) printf("%d ", a[i]);
    printf("\n"); return 0;
}
