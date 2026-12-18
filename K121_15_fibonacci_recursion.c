// Experiment 15: Fibonacci Series Using Recursion
#include <stdio.h>
long long fib(int n) {
  if (n <= 1)
    return n;
  return fib(n - 1) + fib(n - 2);
}
int main(void) {
  int n;
  printf("Enter number of terms (0-40): ");
  scanf("%d", &n);
  if (n < 0 || n > 40)
    return 0;
  for (int i = 0; i < n; i++)
    printf("%lld ", fib(i));
  puts("");
  return 0;
}
