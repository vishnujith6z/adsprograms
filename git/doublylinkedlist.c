#include <stdio.h>
#include <stdlib.h>
struct node { int data; struct node *prev, *next; };
struct node *head = NULL;
struct node *newNode(int x) {
    struct node *n = (struct node *)malloc(sizeof(struct node));
    n->data = x; n->prev = n->next = NULL;
    return n;
}
void insertBegin(int x) {
    struct node *n = newNode(x);
    n->next = head;
    if (head) head->prev = n;
    head = n;
}
void insertEnd(int x) {
    struct node *n = newNode(x), *t = head;
    if (!head) { head = n; return; }
    while (t->next) t = t->next;
    t->next = n; n->prev = t;
}
void insertAfter(int key, int x) {
    struct node *t = head;
    while (t && t->data != key) t = t->next;
    if (!t) { printf("Key not found\n"); return; }
    struct node *n = newNode(x);
    n->next = t->next; n->prev = t;
    if (t->next) t->next->prev = n;
    t->next = n;
}
void deleteBegin() {
    if (!head) { printf("List is empty\n"); return; }
    struct node *t = head; head = head->next;
    if (head) head->prev = NULL;
    printf("Deleted %d\n", t->data); free(t);
}
void deleteEnd() {
    if (!head) { printf("List is empty\n"); return; }
    struct node *t = head;
    while (t->next) t = t->next;
    if (t->prev) t->prev->next = NULL; else head = NULL;
    printf("Deleted %d\n", t->data); free(t);
}
void deleteValue(int x) {
    struct node *t = head;
    while (t && t->data != x) t = t->next;
    if (!t) { printf("Value not found\n"); return; }
    if (t->prev) t->prev->next = t->next; else head = t->next;
    if (t->next) t->next->prev = t->prev;
    printf("Deleted %d\n", t->data); free(t);
}
void displayForward() {
    if (!head) { printf("List is empty\n"); return; }
    printf("Forward : NULL <-> ");
    for (struct node *t = head; t; t = t->next) printf("%d <-> ", t->data);
    printf("NULL\n");
}
void displayBackward() {
    if (!head) { printf("List is empty\n"); return; }
    struct node *t = head;
    while (t->next) t = t->next;
    printf("Backward: NULL <-> ");
    for (; t; t = t->prev) printf("%d <-> ", t->data);
    printf("NULL\n");
}
int main() {
    int ch, x, key;
    while (1) {
        printf("\n--- DOUBLY LINKED LIST ---\n1.Insert Begin 2.Insert End 3.Insert After a Value\n4.Delete Begin 5.Delete End 6.Delete a Value\n7.Display Forward 8.Display Backward 9.Exit\nChoice: ");
        scanf("%d", &ch);
        switch (ch) {
        case 1: printf("Value: "); scanf("%d", &x); insertBegin(x); break;
        case 2: printf("Value: "); scanf("%d", &x); insertEnd(x); break;
        case 3: printf("Existing value and new value: "); scanf("%d %d", &key, &x); insertAfter(key, x); break;
        case 4: deleteBegin(); break;
        case 5: deleteEnd(); break;
        case 6: printf("Value: "); scanf("%d", &x); deleteValue(x); break;
        case 7: displayForward(); break;
        case 8: displayBackward(); break;
        case 9: return 0;
        default: printf("Invalid choice\n");
        }
    }
}