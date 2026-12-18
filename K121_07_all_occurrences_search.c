// Experiment 7: Search for All Occurrences of a Target
#include <stdio.h>
int main(void) {
  int a[100], n, key, found = 0;
  printf("Enter number of elements: ");
  scanf("%d", &n);
  if (n < 1 || n > 100)
    return 0;
  printf("Enter elements: ");
  for (int i = 0; i < n; i++)
    scanf("%d", &a[i]);
  printf("Enter target: ");
  scanf("%d", &key);
  printf("Found at position(s): ");
  for (int i = 0; i < n; i++)
    if (a[i] == key) {
      printf("%d ", i + 1);
      found = 1;
    }
  if (!found)
    printf("Not found");
  printf("\n");
  return 0;
}
