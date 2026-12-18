// Experiment 22: Binary Search
#include <stdio.h>
int main(void) {
  int a[100], n, key, l = 0, r, mid;
  printf("Enter sorted array size: ");
  scanf("%d", &n);
  if (n < 1 || n > 100)
    return 0;
  for (int i = 0; i < n; i++)
    scanf("%d", &a[i]);
  printf("Search key: ");
  scanf("%d", &key);
  r = n - 1;
  while (l <= r) {
    mid = l + (r - l) / 2;
    if (a[mid] == key)
      break;
    if (a[mid] < key)
      l = mid + 1;
    else
      r = mid - 1;
  }
  if (l <= r)
    printf("Found at index %d\n", mid);
  else
    puts("Not found");
  return 0;
}
