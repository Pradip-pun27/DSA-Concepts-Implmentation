#include<stdio.h>
#include<stdlib.h>
#include<math.h>
struct Node {
int data;
struct Node *next;

};

struct Node *head, *newnode, *temp;

int main() {
    head = NULL;
    int choice =1;
    while(choice){
        newnode = (struct Node *) malloc(sizeof(struct Node));
        if (newnode == NULL) {
            fprintf(stderr, "Allocation failed\n");
            return 1;
        }
        printf("Enter the data: ");
        scanf("%d",&newnode->data);
        /* insert into circular list */
        if(head == NULL){
            head = temp = newnode;
            /* first node points to itself to make list circular */
            newnode->next = head;
        }
        else{
            newnode->next = head;
            temp->next = newnode;
            temp = newnode;
        }
        printf("Wanna continue: ");
        scanf("%d",&choice);

    }
    printf("Elements are \n");
    temp = head;
    do{
        printf("%d ",temp->data);
        temp= temp->next;
    }while(temp!=head);
 return 0;
}