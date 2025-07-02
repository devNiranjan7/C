#include<stdio.h>
#include<stdlib.h>
 struct Node {
    int data;
    struct Node * next;
};
void linkedListTraversal(struct Node * head){
 struct Node *ptr=head;
 do
{
    printf("element : %d\n",ptr->data);
        ptr=ptr->next;
        }
    while(ptr!=head);
}
 /* INSERTION AT BEGINNING */
struct Node * insertAtFirst(struct Node * head,int data){
    struct Node * ptr=(struct Node * )malloc(sizeof (struct Node));
    ptr->data=data;
    struct Node*p=head->next;
    while(p->next!=head){
        p=p->next;
    }
    p->next=ptr;
    ptr->next=head;
    head=ptr;
    return head;
}
    
int main(){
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
    third->next=head;

    printf("the elemnts before insertion\n");
    linkedListTraversal(head);

    printf("elemts after insertion\n");
    
 /* comment out that insertion which you do not want to perform */
    head=insertAtFirst(head,6);
    linkedListTraversal(head);

    return 0;
}