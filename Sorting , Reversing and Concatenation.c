

#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *next;
};

typedef struct node NODE;


NODE *create()
{
    NODE *head = NULL, *temp, *newnode;
    int n, i;

    printf("Enter number of nodes: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++)
    {
        newnode = (NODE *)malloc(sizeof(NODE));

        printf("Enter data: ");
        scanf("%d", &newnode->data);

        newnode->next = NULL;

        if(head == NULL)
        {
            head = newnode;
            temp = head;
        }
        else
        {
            temp->next = newnode;
            temp = newnode;
        }
    }

    return head;
}

// Function to display linked list
void display(NODE *head)
{
    NODE *temp = head;

    if(head == NULL)
    {
        printf("List is empty\n");
        return;
    }

    printf("Linked List: ");

    while(temp != NULL)
    {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }

    printf("NULL\n");
}


void sort(NODE *head)
{
    NODE *i, *j;
    int temp;

    if(head == NULL)
        return;

    for(i = head; i->next != NULL; i = i->next)
    {
        for(j = i->next; j != NULL; j = j->next)
        {
            if(i->data > j->data)
            {
                temp = i->data;
                i->data = j->data;
                j->data = temp;
            }
        }
    }


}


NODE *reverse(NODE *head)
{
    NODE *prev = NULL, *current = head, *next;

    while(current != NULL)
    {
        next = current->next;
        current->next = prev;
        prev = current;
        current = next;
    }



    return prev;
}


NODE *concatenate(NODE *head1, NODE *head2)
{
    NODE *temp;

    if(head1 == NULL)
        return head2;

    if(head2 == NULL)
        return head1;

    temp = head1;

    while(temp->next != NULL)
    {
        temp = temp->next;
    }

    temp->next = head2;

    return head1;
}


int main()
{
    NODE *head1 = NULL, *head2 = NULL;
    int choice;

    while(1)
    {
        printf("\n----- SINGLY LINKED LIST MENU -----\n");
        printf("1. Create First Linked List\n");
        printf("2. Display First Linked List\n");
        printf("3. Sort Linked List\n");
        printf("4. Reverse Linked List\n");
        printf("5. Create Second Linked List\n");
        printf("6. Concatenate Two Linked Lists\n");
        printf("7. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                head1 = create();
                break;

            case 2:
                display(head1);
                break;

            case 3:
                sort(head1);
                display(head1);
                break;

            case 4:
                head1 = reverse(head1);
                display(head1);
                break;

            case 5:
                head2 = create();
                break;

            case 6:
                head1 = concatenate(head1, head2);
                head2 = NULL;
                display(head1);
                break;

            case 7:
                printf("Exiting program...\n");
                exit(0);

            default:
                printf("Invalid choice! Please try again.\n");
        }
    }

    return 0;
}
