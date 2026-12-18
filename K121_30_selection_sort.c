// Experiment 30: Selection Sort
#include <stdio.h>
void sort(int a[], int n) {
  for (int i = 0; i < n - 1; i++) {
    int m = i;
    for (int j = i + 1; j < n; j++)
      if (a[j] < a[m])
        m = j;
    int t = a[i];
    a[i] = a[m];
    a[m] = t;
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
