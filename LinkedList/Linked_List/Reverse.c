// Online C compiler to run C program online
#include <stdio.h>
#include<stdlib.h>
struct node {
    int n;
    struct node *link;
};
struct node *head=NULL,*temp,*prev=NULL,*newnode;

void Reverse(){
    temp=head;
    printf("Before Reverse : \n");
    while(temp!=NULL){
        printf("%d ",temp->n);
        temp = temp->link;
    }

    temp = head;
    while(temp!=NULL){
        newnode = temp->link;
        temp->link = prev;
        prev = temp;
        temp=newnode;
    }
    free(temp);
    free(newnode);
    head = prev;
    // free(prev);
    printf("After Reverse :\n");
    temp=head;
    while(temp!=NULL){
        printf("%d ",temp->n);
        temp = temp->link;
    }
}
int main() {
    int choice =1;
    while(choice){
        newnode = (struct node *)malloc(sizeof(struct node));
        printf("Enter num :");
        scanf("%d",&newnode->n);
        newnode->link =NULL;
        if(head ==NULL){
            temp = head = newnode;
        }
        else{
            temp->link = newnode;
            temp = newnode;
        }
        printf("continue : ");
        scanf("%d",&choice);
        
    }
    Reverse();
    return 0;
}