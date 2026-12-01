#include <stdio.h>
#include <stdlib.h>
int gcd(int a, int b) {
    if (b == 0) return a;
    return gcd(b, a % b);
}
void towerOfHanoi(int n, char source, char destination, char auxiliary) {
    if (n == 1) {
        printf("Move disk 1 from peg %c to peg %c\n", source, destination);
        return;
    }
    towerOfHanoi(n - 1, source, auxiliary, destination);
    printf("Move disk %d from peg %c to peg %c\n", n, source, destination);
    towerOfHanoi(n - 1, auxiliary, destination, source);
}
int main() {
    int choice, num1, num2, disks;
    while (1) {
        printf("\n--- Program 4 Menu ---\n1. Find GCD of 2 numbers\n2. Solve Tower of Hanoi\n3. Exit\nEnter choice: ");
        scanf("%d", &choice);
        switch (choice) {
            case 1:
                printf("Enter two positive integers: ");
                scanf("%d %d", &num1, &num2);
                printf("GCD of %d and %d is %d\n", num1, num2, gcd(num1, num2));
                break;
            case 2:
                printf("Enter the number of disks: ");
                scanf("%d", &disks);
                printf("The sequence of moves are:\n");
                towerOfHanoi(disks, 'A', 'C', 'B');
                break;
            case 3:
                exit(0);
            default:
                printf("Invalid choice!\n");
        }
    }
    return 0;
}