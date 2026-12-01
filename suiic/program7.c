
#include <stdio.h>
#include <stdlib.h>

struct node
{
    int row, col, data;
    struct node *prev, *next;
};

struct node *head = NULL, *last = NULL;

// Function to insert non-zero elements
void insert(int r, int c, int value)
{
    struct node *newnode;

    newnode = (struct node *)malloc(sizeof(struct node));

    if (newnode == NULL)
    {
        printf("Memory allocation failed!");
        exit(1);
    }

    newnode->row = r;
    newnode->col = c;
    newnode->data = value;
    newnode->prev = NULL;
    newnode->next = NULL;

    if (head == NULL)
    {
        head = last = newnode;
    }
    else
    {
        last->next = newnode;
        newnode->prev = last;
        last = newnode;
    }
}

// Function to display the sparse matrix
void display(int m, int n)
{
    struct node *temp = head;
    int i, j;

    printf("\nComplete Sparse Matrix:\n");

    for (i = 0; i < m; i++)
    {
        for (j = 0; j < n; j++)
        {
            if (temp != NULL &&
                temp->row == i &&
                temp->col == j)
            {
                printf("%d ", temp->data);
                temp = temp->next;
            }
            else
            {
                printf("0 ");
            }
        }
        printf("\n");
    }
}

// Main function
int main()
{
    int m, n, i, j, value;

    printf("Enter number of rows and columns: ");
    scanf("%d%d", &m, &n);

    printf("Enter matrix elements:\n");

    for (i = 0; i < m; i++)
    {
        for (j = 0; j < n; j++)
        {
            scanf("%d", &value);

            if (value != 0)
            {
                insert(i, j, value);
            }
        }
    }

    display(m, n);

    return 0;
}
