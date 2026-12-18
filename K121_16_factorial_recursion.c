// Experiment 16: Factorial Using Recursion
#include <stdio.h>
unsigned long long fact(int n) {
  if (n <= 1)
    return 1;
  return (unsigned long long)n * fact(n - 1);
}
int main(void) {
  int n;
  printf("Enter a number (0-20): ");
  scanf("%d", &n);
  if (n < 0 || n > 20) {
    puts("Enter a value from 0 to 20.");
    return 0;
  }
  printf("%d! = %llu\n", n, fact(n));
  return 0;
}
