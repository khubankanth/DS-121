// Experiment 11: Singly Linked List Operations and Sorting
#include <stdio.h>
#include <stdlib.h>
typedef struct Node {
  int data;
  struct Node *next;
} Node;
void display(Node *h) {
  if (!h)
    puts("List is empty");
  while (h) {
    printf("%d ", h->data);
    h = h->next;
  }
  puts("");
}
void insertEnd(Node **h, int x) {
  Node *p = malloc(sizeof *p);
  if (!p)
    return;
  p->data = x;
  p->next = NULL;
  if (!*h) {
    *h = p;
    return;
  }
  Node *t = *h;
  while (t->next)
    t = t->next;
  t->next = p;
}
void insertFront(Node **h, int x) {
  Node *p = malloc(sizeof *p);
  if (!p)
    return;
  p->data = x;
  p->next = *h;
  *h = p;
}
void sort(Node *h, int asc) {
  for (Node *i = h; i; i = i->next)
    for (Node *j = i->next; j; j = j->next)
      if ((asc && i->data > j->data) || (!asc && i->data < j->data)) {
        int t = i->data;
        i->data = j->data;
        j->data = t;
      }
}
int main(void) {
  Node *h = NULL;
  int c, x;
  do {
    printf("1.Insert beginning 2.Insert end 3.Display 4.Sort ascending 5.Sort descending 0.Exit: ");
    scanf("%d", &c);
    switch (c) {
    case 1:
      scanf("%d", &x);
      insertFront(&h, x);
      break;
    case 2:
      scanf("%d", &x);
      insertEnd(&h, x);
      break;
    case 3:
      display(h);
      break;
    case 4:
      sort(h, 1);
      display(h);
      break;
    case 5:
      sort(h, 0);
      display(h);
      break;
    }
  } while (c);
  while (h) {
    Node *t = h;
    h = h->next;
    free(t);
  }
  return 0;
}
