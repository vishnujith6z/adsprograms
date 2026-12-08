#include <stdio.h>
#include <stdlib.h>
struct node { int data; struct node *next; };
struct node *head = NULL;
struct node *newNode(int x) {
    struct node *n = (struct node *)malloc(sizeof(struct node));
    n->data = x; n->next = NULL;
    return n;
}
void insertBegin(int x) { struct node *n = newNode(x); n->next = head; head = n; }
void insertEnd(int x) {
    struct node *n = newNode(x), *t = head;
    if (!head) { head = n; return; }
    while (t->next) t = t->next;
    t->next = n;
}
void insertPos(int x, int pos) {
    if (pos < 1) { printf("Invalid position\n"); return; }
    if (pos == 1) { insertBegin(x); return; }
    struct node *t = head;
    for (int i = 1; i < pos - 1 && t; i++) t = t->next;
    if (!t) { printf("Invalid position\n"); return; }
    struct node *n = newNode(x);
    n->next = t->next; t->next = n;
}
void deleteBegin() {
    if (!head) { printf("List is empty\n"); return; }
    struct node *t = head; head = head->next;
    printf("Deleted %d\n", t->data); free(t);
}
void deleteEnd() {
    if (!head) { printf("List is empty\n"); return; }
    if (!head->next) { printf("Deleted %d\n", head->data); free(head); head = NULL; return; }
    struct node *t = head;
    while (t->next->next) t = t->next;
    printf("Deleted %d\n", t->next->data);
    free(t->next); t->next = NULL;
}
void deletePos(int pos) {
    if (!head || pos < 1) { printf("Invalid / empty list\n"); return; }
    if (pos == 1) { deleteBegin(); return; }
    struct node *t = head;
    for (int i = 1; i < pos - 1 && t->next; i++) t = t->next;
    if (!t->next) { printf("Invalid position\n"); return; }
    struct node *d = t->next; t->next = d->next;
    printf("Deleted %d\n", d->data); free(d);
}
void search(int x) {
    int pos = 1;
    for (struct node *t = head; t; t = t->next, pos++)
        if (t->data == x) { printf("Found at position %d\n", pos); return; }
    printf("Not found\n");
}
void reverse() {
    struct node *prev = NULL, *cur = head, *next;
    while (cur) { next = cur->next; cur->next = prev; prev = cur; cur = next; }
    head = prev;
}
void display() {
    if (!head) { printf("List is empty\n"); return; }
    for (struct node *t = head; t; t = t->next) printf("%d -> ", t->data);
    printf("NULL\n");
}
int main() {
    int ch, x, pos;
    while (1) {
        printf("\n--- SINGLY LINKED LIST ---\n1.Insert Begin 2.Insert End 3.Insert at Pos\n4.Delete Begin 5.Delete End 6.Delete at Pos\n7.Search 8.Reverse 9.Display 10.Exit\nChoice: ");
        scanf("%d", &ch);
        switch (ch) {
        case 1: printf("Value: "); scanf("%d", &x); insertBegin(x); break;
        case 2: printf("Value: "); scanf("%d", &x); insertEnd(x); break;
        case 3: printf("Value and position: "); scanf("%d %d", &x, &pos); insertPos(x, pos); break;
        case 4: deleteBegin(); break;
        case 5: deleteEnd(); break;
        case 6: printf("Position: "); scanf("%d", &pos); deletePos(pos); break;
        case 7: printf("Value: "); scanf("%d", &x); search(x); break;
        case 8: reverse(); break;
        case 9: display(); break;
        case 10: return 0;
        default: printf("Invalid choice\n");
        }
    }
}