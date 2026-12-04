#include<stdio.h>
#include<stdlib.h>

struct node {
    int data;
    struct node *next;
};

struct node *top=NULL;

void push() {
    struct node *p=malloc(sizeof(struct node));
    printf("Enter data: ");
    scanf("%d",&p->data);
    p->next=top;
    top=p;
}

void pop() {
    struct node *t;
    if(top==NULL)
        printf("Stack Underflow");
    else {
        t=top;
        printf("Deleted: %d",t->data);
        top=top->next;
        free(t);
    }
}

void display() {
    struct node *t=top;
    while(t!=NULL) {
        printf("%d ",t->data);
        t=t->next;
    }
}

int main() {
    int ch;
    do {
        printf("\n1.Push\n2.Pop\n3.Display\n4.Exit");
        printf("\nEnter choice: ");
        scanf("%d",&ch);

        switch(ch) {
            case 1: push(); break;
            case 2: pop(); break;
            case 3: display(); break;
        }
    } while(ch!=4);

    return 0;
}
