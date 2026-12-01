#include <stdio.h>
#define MAX 5

char q[MAX];
int front = -1, rear = -1;

void enqueue()
{
    char item;

    if (rear == MAX - 1)
    {
        printf("Queue Overflow\n");
        return;
    }

    printf("Enter the character: ");
    scanf(" %c", &item);

    if (front == -1)
        front = 0;

    rear++;
    q[rear] = item;

    printf("Character inserted successfully\n");
}

void dequeue()
{
    if (front == -1 || front > rear)
    {
        printf("Queue Underflow\n");
        return;
    }

    printf("Deleted character is %c\n", q[front]);
    front++;

    if (front > rear)
        front = rear = -1;
}

void display()
{
    int i;

    if (front == -1)
    {
        printf("Queue is empty\n");
        return;
    }

    printf("Queue elements are:\n");

    for (i = front; i <= rear; i++)
        printf("%c ", q[i]);

    printf("\n");
}

void demonstrate()
{
    if (rear == MAX - 1)
        printf("Queue Overflow\n");
    else if (front == -1)
        printf("Queue Underflow\n");
    else
        printf("Queue is neither full nor empty\n");
}

int main()
{
    int choice;

    while (1)
    {
        printf("\n---- Queue Menu ----\n");
        printf("1. Enqueue\n");
        printf("2. Dequeue\n");
        printf("3. Demonstrate Overflow and Underflow\n");
        printf("4. Display\n");
        printf("5. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                enqueue();
                break;

            case 2:
                dequeue();
                break;

            case 3:
                demonstrate();
                break;

            case 4:
                display();
                break;

            case 5:
                return 0;

            default:
                printf("Invalid choice\n");
        }
    }

    return 0;
}