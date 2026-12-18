// Experiment 20: Circular Queue Using Array
#include <stdio.h>
#define MAX 5
int main(void) {
  int q[MAX], front = 0, rear = -1, count = 0, c, x;
  do {
    printf("1.Enqueue 2.Dequeue 3.Display 0.Exit: ");
    scanf("%d", &c);
    if (c == 1) {
      if (count == MAX)
        puts("Queue full");
      else {
        printf("Value: ");
        scanf("%d", &x);
        rear = (rear + 1) % MAX;
        q[rear] = x;
        count++;
      }
    } else if (c == 2) {
      if (!count)
        puts("Queue empty");
      else {
        printf("Removed: %d\n", q[front]);
        front = (front + 1) % MAX;
        count--;
      }
    } else if (c == 3) {
      for (int i = 0; i < count; i++)
        printf("%d ", q[(front + i) % MAX]);
      puts("");
    }
  } while (c);
  return 0;
}
