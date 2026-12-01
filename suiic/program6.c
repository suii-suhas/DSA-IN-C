
#include <stdio.h>
#include <stdlib.h>

struct node
{
    int coeff;
    int exp;
    struct node *next;
};

// Create a new node
struct node *createNode(int c, int e)
{
    struct node *newnode;

    newnode = (struct node *)malloc(sizeof(struct node));

    newnode->coeff = c;
    newnode->exp = e;
    newnode->next = NULL;

    return newnode;
}

// Insert a term at the end
struct node *insert(struct node *head, int c, int e)
{
    struct node *newnode, *temp;

    newnode = createNode(c, e);

    if (head == NULL)
        return newnode;

    temp = head;

    while (temp->next != NULL)
        temp = temp->next;

    temp->next = newnode;

    return head;
}

// Display polynomial
void display(struct node *head)
{
    struct node *temp = head;

    if (temp == NULL)
    {
        printf("0\n");
        return;
    }

    while (temp != NULL)
    {
        printf("%dx^%d", temp->coeff, temp->exp);

        if (temp->next != NULL)
            printf(" + ");

        temp = temp->next;
    }

    printf("\n");
}

// Multiply two polynomials
struct node *multiply(struct node *p1, struct node *p2)
{
    struct node *result = NULL;
    struct node *a, *b, *temp;

    for (a = p1; a != NULL; a = a->next)
    {
        for (b = p2; b != NULL; b = b->next)
        {
            int c = a->coeff * b->coeff;
            int e = a->exp + b->exp;

            temp = result;

            // Check whether exponent already exists
            while (temp != NULL && temp->exp != e)
                temp = temp->next;

            if (temp != NULL)
            {
                temp->coeff += c;
            }
            else
            {
                result = insert(result, c, e);
            }
        }
    }

    return result;
}

// Main function
int main()
{
    struct node *p1 = NULL;
    struct node *p2 = NULL;
    struct node *result = NULL;

    int n, m, c, e, i;

    printf("Enter number of terms in first polynomial: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++)
    {
        printf("Enter coefficient and exponent: ");
        scanf("%d%d", &c, &e);

        p1 = insert(p1, c, e);
    }

    printf("Enter number of terms in second polynomial: ");
    scanf("%d", &m);

    for (i = 0; i < m; i++)
    {
        printf("Enter coefficient and exponent: ");
        scanf("%d%d", &c, &e);

        p2 = insert(p2, c, e);
    }

    printf("\nFirst Polynomial: ");
    display(p1);

    printf("Second Polynomial: ");
    display(p2);

    result = multiply(p1, p2);

    printf("Product Polynomial: ");
    display(result);

    return 0;
}
