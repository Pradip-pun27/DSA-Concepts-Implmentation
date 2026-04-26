#include<stdlib.h>
#include<stdio.h>
struct Node{
    int data;
    struct Node *next;
};
struct Node *head, *newnode, *temp;
int gc=0;

void Display(){
int count_nodes=0;
for(temp= head; temp!=NULL; temp = temp->next){
    count_nodes++;
    printf(" Node-%d: %d\n",count_nodes,temp->data);  
}
printf("%d nodes was created\n",count_nodes);
}

void Insert_First(){
    newnode = (struct Node *) malloc(sizeof(struct Node));
    printf("Enter the data : ");
    scanf("%d",&newnode->data);
    newnode->next = head;
    gc++;
    head = newnode;
    printf("Done\n");

}

void Insert_Last(){
    newnode = (struct Node *) malloc(sizeof(struct Node));
    printf("Enter the data : ");
    scanf("%d",&newnode->data);
    newnode->next = NULL;
    gc++;
    temp = head;
    while(temp->next!=NULL){
        temp= temp->next;
    }
    temp->next = newnode;
    printf("Done!\n");

}

void Insert_Desired(){
    int pos,i;
    printf("Enter the position : ");
    scanf("%d",&pos);
    if(pos>gc){
        printf("Invalid Position!\n");
    }
    else{
        if(pos==1){
            Insert_First();
        }
        else{
        newnode = (struct Node *) malloc(sizeof(struct Node));
        printf("Enter the data : ");
        scanf("%d",&newnode->data);
        gc++;
        temp = head;
        for(i =1;i<pos-1;i++){
            temp = temp->next;
        }
        newnode->next = temp->next;
        temp->next = newnode;
        printf("Done!\n");
    }
    }
   

}

int main(){
    head =NULL;
    int continues=1;
    while(continues){
        newnode = (struct Node *) malloc(sizeof(struct Node));
        printf("Enter data : ");
        scanf("%d",&newnode->data);
        newnode->next = NULL;
        gc++;
        if(head == NULL){
            head = temp = newnode;
        }
        else{
            temp->next = newnode;
            temp = newnode;
        }
        printf("Wanna Resume this insertion operation ( 0 0r 1 ): ");
        scanf("%d",&continues);
    }
    int choice=1,select;
    while(choice){
        printf("1.Display the data items in the nodes of a linked list\n");
        printf("2.Delete the 1st node from the linked list\n");
        printf("3.Delete the last node from the lined list\n");
        printf("4.Delete the Desired Position node\n");
        printf("\n\nEnter the choice (1,2,3,4):");
        scanf("%d",&select);
        if(select ==1){
            Display();
        }
        else if(select ==2){
            Insert_First();
        }
        else if(select ==3){
            Insert_Last();
        }
        else if(select ==4){
            Insert_Desired();
        }
        else{
            printf("\nInvalid option given!\n");
        }
        printf("\nWanna continue above 4 operations(0 0r 1):");
        scanf("%d",&choice);
    }
    return 0;
}