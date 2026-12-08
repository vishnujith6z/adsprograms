#include <stdio.h>
#define MAX 100
int main() {
    int a[MAX], n = 0, ch, pos, val, i, found;
    while (1) {
        printf("\n--- ARRAY OPERATIONS ---\n1.Insert 2.Delete 3.Search 4.Update 5.Display 6.Exit\nChoice: ");
        scanf("%d", &ch);
        switch (ch) {
        case 1:
            if (n == MAX) { printf("Array is full\n"); break; }
            printf("Position (1-%d): ", n + 1); scanf("%d", &pos);
            if (pos < 1 || pos > n + 1) { printf("Invalid position\n"); break; }
            printf("Value: "); scanf("%d", &val);
            for (i = n; i >= pos; i--) a[i] = a[i - 1];
            a[pos - 1] = val; n++;
            break;
        case 2:
            if (n == 0) { printf("Array is empty\n"); break; }
            printf("Position (1-%d): ", n); scanf("%d", &pos);
            if (pos < 1 || pos > n) { printf("Invalid position\n"); break; }
            printf("Deleted %d\n", a[pos - 1]);
            for (i = pos - 1; i < n - 1; i++) a[i] = a[i + 1];
            n--;
            break;
        case 3:
            printf("Value to search: "); scanf("%d", &val); found = 0;
            for (i = 0; i < n; i++)
                if (a[i] == val) { printf("Found at position %d\n", i + 1); found = 1; }
            if (!found) printf("Not found\n");
            break;
        case 4:
            printf("Position (1-%d): ", n); scanf("%d", &pos);
            if (pos < 1 || pos > n) { printf("Invalid position\n"); break; }
            printf("New value: "); scanf("%d", &val); a[pos - 1] = val;
            break;
        case 5:
            if (n == 0) printf("Array is empty\n");
            else { printf("Elements: "); for (i = 0; i < n; i++) printf("%d ", a[i]); printf("\n"); }
            break;
        case 6: return 0;
        default: printf("Invalid choice\n");
        }
    }
}