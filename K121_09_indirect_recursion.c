// Experiment 9: Indirect Recursion
#include <stdio.h>
int f(int n);
int g(int n);
int f(int n) {
  if (n <= 0)
    return 1;
  return n * g(n - 1);
}
int g(int n) {
  if (n <= 0)
    return 0;
  return n - f(n - 2);
}
int main(void) {
  int n;
  printf("Enter n: ");
  scanf("%d", &n);
  if (n < 0)
    return 0;
  printf("f(%d) = %d\n", n, f(n));
  return 0;
}
