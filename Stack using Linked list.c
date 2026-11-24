#include<stdio.h>
#include<stdlib.h>

struct Node
{
    int data;
    struct Node *next;
};
struct Node *top=NULL;

void push(int value)
{
    struct Node *newNode;
    newNode=(struct Node*)malloc(sizeof(struct Node));

    if(newNode==NULL){
        printf("Stack Overflow\n");
        return;
    }
    newNode->data=value;
    newNode->next=top;
    top=newNode;

    printf("%d element inserted into the stack",value);

}
void pop()
{
    struct Node *temp;
    if(top==NULL){
        printf("Stack Underflow\n");
        return;
    }
    temp=top;
    top=top->next;
    printf("%d popped from stack",temp->data);
    free(temp);
}
void display()
{
    struct Node *temp=top;
    if(top==NULL){
        printf("Stack Underflow\n");
        return;
    }
    printf("Elements in stack are:");
    while(temp!=NULL){
        printf("%d->", temp->data);
        temp=temp->next;
    }
    printf("NULL\n");
}

int main()
{
    int choice,value;

    while(1)
    {
    printf("1.push\n");
    printf("2.pop\n");
    printf("3.display\n");
    printf("4.Exit\n");

    printf("Enter choice:");
    scanf("%d",&choice);

    switch(choice)
    {
    case 1:
        printf("Enter element to push:");
        scanf("%d",&value);
        push(value);
        break;

    case 2:
        pop();
        break;

    case 3:
        display();
        break;

    case 4:
        printf("Exit\n");
        return 0;

    default:
        printf("Invalid choice!");
    }

  } return 0;

}


