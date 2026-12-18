// Experiment 24: Binary Tree Using Array
#include <stdio.h>
int main(void) {
  int a[100], n;
  printf("Enter number of nodes: ");
  scanf("%d", &n);
  if (n < 1 || n > 100)
    return 0;
  printf("Enter values in level order (-1 for empty): ");
  for (int i = 0; i < n; i++)
    scanf("%d", &a[i]);
  printf("Array representation: ");
  for (int i = 0; i < n; i++)
    printf("%d ", a[i]);
  puts("");
  printf("Root: %d\n", a[0]);
  for (int i = 0; i < n; i++) {
    printf("Node %d: ", a[i]);
    if (2 * i + 1 < n)
      printf("Left=%d ", a[2 * i + 1]);
    if (2 * i + 2 < n)
      printf("Right=%d", a[2 * i + 2]);
    puts("");
  }
  return 0;
}
