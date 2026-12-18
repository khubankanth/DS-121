// Experiment 31: Insertion Sort
#include <stdio.h>
void sort(int a[], int n) {
  for (int i = 1; i < n; i++) {
    int x = a[i], j = i - 1;
    while (j >= 0 && a[j] > x) {
      a[j + 1] = a[j];
      j--;
    }
    a[j + 1] = x;
  }
}
int main(void) {
  int a[100], n;
  printf("Enter n: ");
  scanf("%d", &n);
  if (n < 1 || n > 100)
    return 0;
  for (int i = 0; i < n; i++)
    scanf("%d", &a[i]);
  sort(a, n);
  for (int i = 0; i < n; i++)
    printf("%d ", a[i]);
  puts("");
  return 0;
}
