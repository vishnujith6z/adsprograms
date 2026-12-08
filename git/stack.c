#include <stdio.h>
#define MAX 5
int stack[MAX], top = -1;
void push(int x) {
    if (top == MAX - 1) printf("Stack Overflow\n");
    else stack[++top] = x;
}
void pop() {
    if (top == -1) printf("Stack Underflow\n");
    else printf("Popped %d\n", stack[top--]);
}
void peek() {
    if (top == -1) printf("Stack is empty\n");
    else printf("Top element: %d\n", stack[top]);
}
void display() {
    if (top == -1) { printf("Stack is empty\n"); return; }
    printf("Stack (top to bottom): ");
    for (int i = top; i >= 0; i--) printf("%d ", stack[i]);
    printf("\n");
}
int main() {
    int ch, x;
    while (1) {
        printf("\n--- STACK OPERATIONS ---\n1.Push 2.Pop 3.Peek 4.Display 5.Exit\nChoice: ");
        scanf("%d", &ch);
        switch (ch) {
        case 1: printf("Value: "); scanf("%d", &x); push(x); break;
        case 2: pop(); break;
        case 3: peek(); break;
        case 4: display(); break;
        case 5: return 0;
        default: printf("Invalid choice\n");
        }
    }
}