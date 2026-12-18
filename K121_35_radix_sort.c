// Experiment 35: Radix Sort (non-negative integers)
#include <stdio.h>
int main(void) {
  int a[100], n, max = 0;
  scanf("%d", &n);
  if (n < 1 || n > 100)
    return 0;
  for (int i = 0; i < n; i++) {
    scanf("%d", &a[i]);
    if (a[i] < 0) {
      puts("Use non-negative integers.");
      return 0;
    }
    if (a[i] > max)
      max = a[i];
  }
  for (int exp = 1; max / exp > 0; exp *= 10) {
    int out[100], count[10] = {0};
    for (int i = 0; i < n; i++)
      count[(a[i] / exp) % 10]++;
    for (int i = 1; i < 10; i++)
      count[i] += count[i - 1];
    for (int i = n - 1; i >= 0; i--) {
      int d = (a[i] / exp) % 10;
      out[--count[d]] = a[i];
    }
    for (int i = 0; i < n; i++)
      a[i] = out[i];
    if (exp > max / 10)
      break;
  }
  for (int i = 0; i < n; i++)
    printf("%d ", a[i]);
  puts("");
  return 0;
}
