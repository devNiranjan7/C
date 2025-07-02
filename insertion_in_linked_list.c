#include<stdio.h>
#include<stdlib.h>
 struct Node {
    int data;
    struct Node * next;
};
void linkedListTraversal(struct Node * ptr)
{
    while(ptr!=NULL)
    {
        printf("element : %d\n",ptr->data);
        ptr=ptr->next;
    }
}
 /* INSERTION AT BEGINNING */
struct Node * insertAtBeg(struct Node * head,int data){
    struct Node * ptr=(struct Node * )malloc(sizeof (struct Node));
    ptr->next=head;
    ptr->data=data;
    return ptr;
}
/* INSERTION IN BETWEEN */
struct Node * insertAtIndex(struct Node * head,int data,int index){
    struct Node * ptr=(struct Node * )malloc(sizeof(struct Node));
    struct Node * p=head;
    int i=0;
    while( i != index-1 ){
        p=p->next;
        i++;
    }
    ptr->data=data;
    ptr->next=p->next;
    p->next=ptr;
    return head;
}
/* INSERTION AT END */
struct Node * insertAtEnd(struct Node * head,int data){
    struct Node * ptr =(struct Node * )malloc(sizeof(struct Node));
    struct Node * p=head;
    ptr->data=data;
    while ( p->next != NULL ) {
        p=p->next;
    }
    p->next=ptr;
    ptr->next=NULL;
    return head;
}
/* INSERTION AFTER NODE */
struct Node * insertAfterNode(struct Node * head, struct Node * prev,int data){
    struct Node * ptr=(struct Node * )malloc(sizeof(struct Node));
    ptr->data=data;
    ptr->next=prev->next;
    prev->next=ptr;
    return head;

}
int main()
{
    struct Node * head;
    struct Node * second;
    struct Node * third;

//allocate memory for nodes in the linked list in heap
    head=(struct Node *)malloc(sizeof (struct Node));
    second=(struct Node *)malloc(sizeof (struct Node));
    third=(struct Node *)malloc(sizeof (struct Node));

//linking nodes
    head ->data=7;
    head->next=second;

     second->data=11;
    second->next=third;

     third ->data=12;
    third->next=NULL;

    printf("the elemnts before insertion\n");
    linkedListTraversal(head);

    printf("elemts after insertion\n");
    
 /* comment out that insertion which you do not want to perform */
    head=insertAtBeg(head,56);
    linkedListTraversal(head);

    head=insertAtIndex(head,89,1);
    linkedListTraversal(head);

    head=insertAtEnd(head,78);
    linkedListTraversal(head);

    head=insertAfterNode(head,second,45);
    linkedListTraversal(head);

    return 0;
}
