#include<stdio.h>
#include<stdlib.h>
struct node{
    int data;
    struct node* next;
};
void traversal(struct node* head){
    struct node* temp;
    temp=head;
    while(temp!=NULL){
        printf("%d ",temp-> data);
        temp=temp->next;
    }
    printf("\n");
}
struct node* insertend(struct node* head,int val){
    struct node*newnode=(struct node*)malloc(sizeof(struct node));
    struct node*temp=head;
    newnode->data=val;
    newnode->next=NULL;
    while(temp->next!=NULL){
        temp=temp->next;
    }
    temp->next=newnode;
    return head;
}
struct node* insertbeg(struct node* head,int val){
    struct node*newnode=(struct node*)malloc(sizeof(struct node));
    newnode->data=val;
    newnode->next=head;
    head=newnode;
    return head;
}
struct node* insertpos(struct node* head,int val,int pos){
    struct node* newnode=(struct node*)malloc(sizeof(struct node));
    struct node* temp=head;
    for(int i=1;i<pos-1;i++){
        temp=temp->next;
    }
    newnode->data=val;
    newnode->next=temp->next;
    temp->next=newnode;
    return head;
} 
struct node* deletebeg(struct node*head){
    struct node*temp=head;
    head=head->next;
    free(temp);
    return head;
}
struct node* deletend(struct node*head){
    struct node*temp=head;
    struct node*prev=NULL;
    while(temp->next!=NULL){
        prev=temp;
        temp=temp->next;
    }
    prev->next=NULL;
    free(temp);
    return head;
}  
struct node* deletepos(struct node*head,int pos){
    struct node*temp=head;
    struct node* prev=NULL;
    for(int i=1;i<pos;i++){
        prev=temp;
        temp=temp->next;
    }
    prev->next=temp->next;
    free(temp);
    return head;
}
void search(struct node*head,int val){
    struct node*temp=head;
    int pos=1;
    while(temp!=NULL){
        if(temp->data==val){
            printf("found at %d\n",pos);
            return;
        }
        temp=temp->next;
        pos++;
    }
    printf("not found\n");
}
struct node* reverse(struct node*head){
    struct node* prev=NULL;
    struct node* current=head;
    struct node* next=NULL;
    while(current!=NULL){
        next=current->next;
        current->next=prev;
        prev=current;
        current=next;
    }
    head=prev;
    return head;
}
int main() {
    struct node* head=NULL;
    struct node* first=(struct node*)malloc(sizeof(struct node));
    struct node* second=(struct node*)malloc(sizeof(struct node));
    struct node* third=(struct node*)malloc(sizeof(struct node));
    first->data=10;
    second->data=20;
    third->data=30;
    third->next=NULL;
    second->next=third;
    first->next=second;
    head=first;
    
    traversal(head);
    head=insertbeg(head,50);
    head=insertend(head,60);
    head= insertpos(head,40,2);
    traversal(head);
    head=deletebeg(head);
    head=deletend(head);
    traversal(head);
    head=deletepos(head,2);
    traversal(head);
    search(head,20);
    head=reverse(head);
    traversal(head);
    return 0;
}
