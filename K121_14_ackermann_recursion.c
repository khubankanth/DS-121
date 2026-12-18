// Experiment 14: Ackermann Function Using Recursion
#include <stdio.h>
unsigned long long ack(unsigned int m, unsigned int n) {
  if (m == 0)
    return n + 1;
  if (n == 0)
    return ack(m - 1, 1);
  return ack(m - 1, (unsigned int)ack(m, n - 1));
}
int main(void) {
  unsigned int m, n;
  printf("Enter m and n (small values): ");
  if (scanf("%u%u", &m, &n) != 2)
    return 1;
  if (m > 3 || n > 10) {
    puts("Use small values to avoid excessive recursion.");
    return 0;
  }
  printf("A(%u,%u) = %llu\n", m, n, ack(m, n));
  return 0;
}
