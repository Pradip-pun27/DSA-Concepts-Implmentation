#include<stdio.h>
#include<stdlib.h>
#include<math.h>
struct Node {
int data;
struct Node *previous;
struct Node *next;
};
int count_nodes = 0;
struct Node *head,*newnode,*tail,*temp;
void Create(){
    head = NULL;
    int choice =1;
    while(choice){
        newnode = (struct Node *) malloc(sizeof(struct Node));
        printf("Enter the data : ");
        scanf("%d",&newnode->data);
        newnode->previous = NULL;
        newnode->next = NULL;
        count_nodes++;
        if(head == NULL){
            head = tail = newnode;
        }
        else{
            tail->next = newnode;
            newnode->previous = tail;
            tail = newnode;
        }
        printf("wanna continue (0 or 1): ");
        scanf("%d",&choice);
    }
}

void InsertBegin(){
    newnode = (struct Node *) malloc(sizeof(struct Node));
    printf("Enter the data :");
    scanf("%d",&newnode->data);
    newnode->previous =NULL;
    newnode->next = head;
    head->previous = newnode;
    head =newnode;
    count_nodes++;
    printf("%d \n",head->data);

}

void InsertLast(){
    newnode = (struct Node *) malloc(sizeof(struct Node));
    printf("Enter the data : ");
    scanf("%d",&newnode->data);
    newnode->next = NULL;
    newnode->previous = tail;
    tail->next= newnode;
    tail = newnode;
    count_nodes++;
    printf("%d \n",tail->data);
}

void InsertDesired(){
    int i=1, position;
    printf("Enter the position : ");
    scanf("%d",&position);
    if(position<0 || position>count_nodes){
        printf("Invalid Position! \n");
    }
    else{
        temp = head;
        newnode = (struct Node *) malloc(sizeof(struct Node));
        printf("Enter the data : ");
        scanf("%d",&newnode->data);
        while(i<position-1){
            temp = temp->next;
            i++;
        }
        newnode->previous = temp;
        newnode->next = temp->next;
        temp->next = newnode;
        newnode->next->previous = newnode;

    }
}

int main() {
    Create();
    printf("%d\n",tail->data);
    printf("%d\n",tail->previous->data);
 return 0;
}