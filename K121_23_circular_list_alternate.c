// Experiment 23: Circular Singly Linked List - Alternate Implementation
#include <stdio.h>
#include <stdlib.h>
typedef struct Node {
  int data;
  struct Node *next;
} Node;
void insertEnd(Node **last, int x) {
  Node *p = malloc(sizeof *p);
  if (!p)
    return;
  p->data = x;
  if (!*last) {
    p->next = p;
    *last = p;
  } else {
    p->next = (*last)->next;
    (*last)->next = p;
    *last = p;
  }
}
void display(Node *last) {
  if (!last) {
    puts("Empty");
    return;
  }
  Node *t = last->next;
  do {
    printf("%d ", t->data);
    t = t->next;
  } while (t != last->next);
  puts("");
}
int main(void) {
  Node *last = NULL;
  int c, x;
  do {
    printf("1.Insert 2.Delete last 3.Display 0.Exit: ");
    scanf("%d", &c);
    if (c == 1) {
      scanf("%d", &x);
      insertEnd(&last, x);
    } else if (c == 2 && last) {
      Node *h = last->next;
      if (h == last) {
        free(last);
        last = NULL;
      } else {
        Node *t = h;
        while (t->next != last)
          t = t->next;
        t->next = h;
        free(last);
        last = t;
      }
    } else if (c == 3)
      display(last);
  } while (c);
  if (last) {
    Node *h = last->next;
    last->next = NULL;
    while (h) {
      Node *t = h;
      h = h->next;
      free(t);
    }
  }
  return 0;
}
