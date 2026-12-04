#include<stdio.h>
#include<stdlib.h>

struct node {
    int data;
    struct node *left,*right;
};

struct node* insert(struct node *root,int value) {
    if(root==NULL) {
        root=malloc(sizeof(struct node));
        root->data=value;
        root->left=root->right=NULL;
    }
    else if(value<root->data)
        root->left=insert(root->left,value);
    else
        root->right=insert(root->right,value);

    return root;
}

void inorder(struct node *root) {
    if(root!=NULL) {
        inorder(root->left);
        printf("%d ",root->data);
        inorder(root->right);
    }
}

int main() {
    struct node *root=NULL;
    int n,i,value;

    printf("Enter number of nodes: ");
    scanf("%d",&n);

    for(i=0;i<n;i++) {
        scanf("%d",&value);
        root=insert(root,value);
    }

    printf("Binary Search Tree: ");
    inorder(root);

    return 0;
}
