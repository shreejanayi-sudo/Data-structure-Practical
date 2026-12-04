
#include<stdio.h>
#include<stdlib.h>

struct node {
    int data;
    struct node *next;
};

struct node *front=NULL,*rear=NULL;

void enqueue() {
    struct node *p=malloc(sizeof(struct node));
    printf("Enter data: ");
    scanf("%d",&p->data);
    p->next=NULL;

    if(rear==NULL)
        front=rear=p;
    else {
        rear->next=p;
        rear=p;
    }
}

void dequeue() {
    struct node *t;
    if(front==NULL)
        printf("Queue Underflow");
    else {
        t=front;
        printf("Deleted: %d",t->data);
        front=front->next;
        if(front==NULL) rear=NULL;
        free(t);
    }
}

void display() {
    struct node *t=front;
    while(t!=NULL) {
        printf("%d ",t->data);
        t=t->next;
    }
}

int main() {
    int ch;
    do {
        printf("\n1.Enqueue\n2.Dequeue\n3.Display\n4.Exit");
        printf("\nEnter choice: ");
        scanf("%d",&ch);

        switch(ch) {
            case 1: enqueue(); break;
            case 2: dequeue(); break;
            case 3: display(); break;
        }
    } while(ch!=4);

    return 0;
}
