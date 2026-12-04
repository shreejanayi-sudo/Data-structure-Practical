#include<stdio.h>
#include<stdlib.h>

struct node {
    int data;
    struct node *next;
};

struct node *head=NULL;

void insertFront() {
    struct node *p=malloc(sizeof(struct node));
    printf("Enter data: ");
    scanf("%d",&p->data);
    p->next=head;
    head=p;
}

void insertEnd() {
    struct node *p=malloc(sizeof(struct node)),*t=head;
    printf("Enter data: ");
    scanf("%d",&p->data);
    p->next=NULL;

    if(head==NULL) head=p;
    else {
        while(t->next!=NULL) t=t->next;
        t->next=p;
    }
}

void insertSorted() {
    struct node *p=malloc(sizeof(struct node)),*t=head;
    printf("Enter data: ");
    scanf("%d",&p->data);

    if(head==NULL || p->data<head->data) {
        p->next=head;
        head=p;
    } else {
        while(t->next!=NULL && t->next->data<=p->data)
            t=t->next;
        p->next=t->next;
        t->next=p;
    }
}

void deleteFirst() {
    struct node *t=head;
    if(head==NULL) printf("List is empty");
    else {
        head=head->next;
        free(t);
    }
}

void deleteBeforePos(int pos) {
    struct node *t=head,*d;
    int i;

    if(head==NULL || pos<=1) return;
    if(pos==2) {
        deleteFirst();
        return;
    }

    for(i=1;i<pos-2 && t!=NULL;i++)
        t=t->next;

    if(t==NULL || t->next==NULL)
        printf("Invalid position");
    else {
        d=t->next;
        t->next=d->next;
        free(d);
    }
}

void deleteAfterPos(int pos) {
    struct node *t=head,*d;
    int i;

    for(i=1;i<pos && t!=NULL;i++)
        t=t->next;

    if(t==NULL || t->next==NULL)
        printf("Invalid position");
    else {
        d=t->next;
        t->next=d->next;
        free(d);
    }
}

void display() {
    struct node *t=head;
    while(t!=NULL) {
        printf("%d ",t->data);
        t=t->next;
    }
}

int main() {
    int ch,pos;

    do {
        printf("\n1.Insert Front\n2.Insert End");
        printf("\n3.Insert Sorted\n4.Delete First");
        printf("\n5.Delete Before Position");
        printf("\n6.Delete After Position");
        printf("\n7.Display\n8.Exit");
        printf("\nEnter choice: ");
        scanf("%d",&ch);

        switch(ch) {
            case 1: insertFront(); break;
            case 2: insertEnd(); break;
            case 3: insertSorted(); break;
            case 4: deleteFirst(); break;
            case 5:
                printf("Enter position: ");
                scanf("%d",&pos);
                deleteBeforePos(pos);
                break;
            case 6:
                printf("Enter position: ");
                scanf("%d",&pos);
                deleteAfterPos(pos);
                break;
            case 7: display(); break;
            case 8: break;
            default: printf("Invalid choice");
        }
    } while(ch!=8);

    return 0;
}
