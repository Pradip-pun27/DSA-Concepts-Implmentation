#include<stdio.h>
#include<stdlib.h>
#include<math.h>
struct Node {
int data;
struct Node *previous;
struct Node *next;
};
struct Node *head, *newnode, *temp;
int main() {
     head =NULL;
    int continues=1;
    while(continues){
        newnode = (struct Node *) malloc(sizeof(struct Node));
        printf("Enter data : ");
        scanf("%d",&newnode->data);
        newnode->next = head;
        newnode->previous= NULL;
        if(head == NULL){
            head = temp = newnode;
            head->next = head;      // <- ensure single node is circular
            head->previous= head;
        }
        else{
            temp->next = newnode;
            temp->next->previous= temp;
            temp = newnode;
        }
        head->previous= temp;
        printf("Wanna Resume this insertion operation ( 0 0r 1 ): ");
        scanf("%d",&continues);
    }
    printf("%d %d %d %d",head->previous->data, temp->data, temp->previous->data, temp->next->data);


    return 0;
}