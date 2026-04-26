#include<stdio.h>
#include<stdlib.h>
#include<math.h>
struct Node {
int data;
struct Node *previous;
struct Node *next;
};
int main() {
    int n1,n2=11,choice =1;
    while(choice){
        n1 =n2;
        printf("Enter the num:");
        scanf("%d",&n2);
        printf("Wanna continue : ");
        scanf("%d",&choice);
    }
    printf("%d\n",n1);
 return 0;
}