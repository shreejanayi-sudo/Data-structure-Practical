#include<stdio.h>
#include<stdlib.h>

struct node {
    int data;
    struct node *next;
};

int main() {
    struct node *head=NULL,*temp,*newnode;
    int n,i;

    printf("Enter number of nodes: ");
    scanf("%d",&n);

    for(i=0;i<n;i++) {
        newnode=malloc(sizeof(struct node));
        scanf("%d",&newnode->data);

        if(head==NULL) {
            head=newnode;
            newnode->next=head;
        } else {
            temp=head;
            while(temp->next!=head)
                temp=temp->next;
            temp->next=newnode;
            newnode->next=head;
        }
    }

    if(head==NULL)
        printf("List is empty");
    else if(head->next==head) {
        free(head);
        head=NULL;
    } else {
        temp=head;
        while(temp->next!=head)
            temp=temp->next;

        temp->next=head->next;
        free(head);
        head=temp->next;
    }

    printf("Circular Linked List: ");
    if(head!=NULL) {
        temp=head;
        do {
            printf("%d ",temp->data);
            temp=temp->next;
        } while(temp!=head);
    }

    return 0;
}
