#include<stdio.h>
#include<stdlib.h>

struct Node
{
    int data;
    struct Node *next;
};
struct Node *front=NULL;
struct Node *rear=NULL;

void enqueue(int value)
{
    struct Node *newNode;
    newNode=(struct Node*)malloc(sizeof(struct Node));

    if(newNode==NULL){
        printf("Queue Overflow\n");
        return;
    }
    newNode->data=value;
    newNode->next=NULL;

    if(front==NULL){
        front=newNode;
        rear=newNode;
    }
    else{
        rear->next=newNode;
        rear=newNode;
    }
   printf("%d element inserted into the queue",value);

}
void dequeue()
{
    struct Node *temp;
    if(front==NULL){
        printf("Queue Underflow\n");
        return;
    }
    temp=front;
    front=front->next;
    if(front==NULL){
        rear=NULL;
    }

    printf("%d deleted from queue",temp->data);
     free(temp);
}
void display()
{
    struct Node *temp=front;
    if(front==NULL){
        printf("Queue Underflow\n");
        return;
    }
    printf("Elements in Queue are:");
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
    printf("1.Insert\n");
    printf("2.Delete\n");
    printf("3.Display\n");
    printf("4.Exit\n");

    printf("Enter choice:");
    scanf("%d",&choice);

    switch(choice)
    {
    case 1:
        printf("Enter element to insert:");
        scanf("%d",&value);
        enqueue(value);
        break;

    case 2:
        dequeue();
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



