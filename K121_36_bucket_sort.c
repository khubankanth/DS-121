// Experiment 36: Bucket Sort (values from 0 to 1)
#include <stdio.h>
int main(void) {
  float a[100];
  int n;
  printf("Enter n (values must be in [0,1)): ");
  scanf("%d", &n);
  if (n < 1 || n > 100)
    return 0;
  for (int i = 0; i < n; i++) {
    scanf("%f", &a[i]);
    if (a[i] < 0 || a[i] >= 1) {
      puts("Invalid value");
      return 0;
    }
  }
  for (int i = 0; i < n; i++)
    for (int j = i + 1; j < n; j++)
      if (a[i] > a[j]) {
        float t = a[i];
        a[i] = a[j];
        a[j] = t;
      }
  for (int i = 0; i < n; i++)
    printf("%.3f ", a[i]);
  puts("");
  return 0;
}
