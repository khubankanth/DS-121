// Experiment 6: String Operations Without Library String Functions
#include <stdio.h>
int length(char s[]) {
  int i = 0;
  while (s[i])
    i++;
  return i;
}
void copy(char d[], char s[]) {
  int i = 0;
  while ((d[i] = s[i]) != '\0')
    i++;
}
void join(char a[], char b[]) {
  int i = length(a), j = 0;
  while ((a[i++] = b[j++]) != '\0')
    ;
}
void reverse(char s[]) {
  int i = 0, j = length(s) - 1;
  while (i < j) {
    char t = s[i];
    s[i++] = s[j];
    s[j--] = t;
  }
}
int compare(char a[], char b[]) {
  int i = 0;
  while (a[i] && a[i] == b[i])
    i++;
  return (unsigned char)a[i] - (unsigned char)b[i];
}
int main(void) {
  char a[200], b[100];
  int ch;
  printf("1.Length  2.Copy  3.Concatenate  4.Reverse  5.Compare\nChoice: ");
  scanf("%d", &ch);
  getchar();
  if (ch == 1) {
    printf("String: ");
    fgets(a, sizeof a, stdin);
    a[length(a) - 1] = '\0';
    printf("Length = %d\n", length(a));
  } else if (ch == 2) {
    printf("Source string: ");
    fgets(b, sizeof b, stdin);
    b[length(b) - 1] = '\0';
    copy(a, b);
    printf("Copied: %s", a);
  } else if (ch == 3) {
    printf("First string: ");
    fgets(a, sizeof a, stdin);
    a[length(a) - 1] = '\0';
    printf("Second string: ");
    fgets(b, sizeof b, stdin);
    b[length(b) - 1] = '\0';
    join(a, b);
    printf("Joined: %s\n", a);
  } else if (ch == 4) {
    printf("String: ");
    fgets(a, sizeof a, stdin);
    a[length(a) - 1] = '\0';
    reverse(a);
    printf("Reversed: %s\n", a);
  } else if (ch == 5) {
    printf("First string: ");
    fgets(a, sizeof a, stdin);
    a[length(a) - 1] = '\0';
    printf("Second string: ");
    fgets(b, sizeof b, stdin);
    b[length(b) - 1] = '\0';
    int r = compare(a, b);
    puts(r == 0 ? "Strings are equal" : r < 0 ? "First string is smaller" : "First string is greater");
  } else
    puts("Invalid choice");
  return 0;
}
