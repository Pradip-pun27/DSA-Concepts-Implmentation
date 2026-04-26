#include<stdio.h>
#include<stdlib.h>
#include<math.h>
struct Node {
    int data;
    struct Node *previous;
};
struct Node *n1,*n2,*n3,*ptr,*t;

int main() {
    /* Allocate three nodes on the heap and initialise their data.
     * Notes:
     * - In C you do NOT need to cast the return value of malloc (it returns void*).
     * - Always check malloc's return for NULL before using the pointer in real code.
     */
    n1 = (struct Node *) malloc(sizeof(struct Node));
    n1->data = 11;
    n2 = (struct Node *) malloc(sizeof(struct Node));
    n2->data = 21;
    n3 = (struct Node *) malloc(sizeof(struct Node));
    n3->data = 31;
    n1->previous = n2;
    n2->previous = n3;
    n3->previous = NULL;
    t = ptr = n1;
    printf("%d\n",t->data);
    /* Release the memory allocated for the node pointed to by n1.
     * After this call, any pointers that referenced that block (n1, t, ptr)
     * become dangling and must not be dereferenced. To avoid dangling
     * pointers, set them to NULL if you plan to reuse them.
     * Note: this only frees the first node; n2 and n3 are still allocated.
     */
    free(n1);
    printf("%d\n",n2->data);
 return 0;
}