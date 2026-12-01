#include <stdio.h>

void towerOfHanoi(int n, char source, char destination, char temp) {
    if (n == 1) {
        printf("Move disk 1 from peg %c to peg %c\n", source, destination);
        return;
    }
    towerOfHanoi(n - 1, source, temp, destination);
    printf("Move disk %d from peg %c to peg %c\n", n, source, destination);
    towerOfHanoi(n - 1, temp, destination, source);
}

int main() {
    int disks;
    printf("Enter the number of disks: ");
    scanf("%d", &disks);
    printf("The sequence of moves involved in the Tower of Hanoi are:\n");
    towerOfHanoi(disks, 'A', 'C', 'B');
    return 0;
}