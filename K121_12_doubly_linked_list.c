// Experiment 12: Doubly Linked List Operations
#include <stdio.h>
#include <stdlib.h>
typedef struct Node {
  int data;
  struct Node *prev, *next;
} Node;
void show(Node *h) {
  while (h) {
    printf("%d ", h->data);
    h = h->next;
  }
  puts("");
}
int main(void) {
  Node *h = NULL;
  int c, x, pos;
  do {
    printf("1.Insert end 2.Insert beginning 3.Delete position 4.Display 0.Exit: ");
    scanf("%d", &c);
    if (c == 1 || c == 2) {
      printf("Data: ");
      scanf("%d", &x);
      Node *p = malloc(sizeof *p);
      if (!p)
        continue;
      p->data = x;
      p->prev = p->next = NULL;
      if (!h)
        h = p;
      else if (c == 2) {
        p->next = h;
        h->prev = p;
        h = p;
      } else {
        Node *t = h;
        while (t->next)
          t = t->next;
        t->next = p;
        p->prev = t;
      }
    } else if (c == 3) {
      printf("Position: ");
      scanf("%d", &pos);
      Node *t = h;
      for (int i = 1; t && i < pos; i++)
        t = t->next;
      if (t) {
        if (t->prev)
          t->prev->next = t->next;
        else
          h = t->next;
        if (t->next)
          t->next->prev = t->prev;
        free(t);
      }
    } else if (c == 4)
      show(h);
  } while (c);
  while (h) {
    Node *t = h;
    h = h->next;
    free(t);
  }
  return 0;
}
