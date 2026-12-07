#include<stdio.h>
#include<stdlib.h>
struct node{
    int data;
    struct node* next;
};
void traversal(struct node* head){
    struct node* temp;
    temp=head;
    do{
        printf("%d ",temp-> data);
        temp=temp->next;
    }while(temp!=head);
    printf("\n");
}
struct node* insertend(struct node* head,int val){
    struct node*newnode=(struct node*)malloc(sizeof(struct node));
    struct node*temp=head;
    newnode->data=val;
    newnode->next=head;
    while(temp->next!=head){
        temp=temp->next;
    }
    temp->next=newnode;
    return head;
}
struct node* insertbeg(struct node* head,int val){
    struct node*newnode=(struct node*)malloc(sizeof(struct node));
    newnode->data=val;
    if(head==NULL){
        newnode->next=head;
        head=newnode;
        return head;
    }
    struct node* temp=head;
    while(temp->next!=head){
        temp=temp->next;
    }
    newnode->next=head;
    temp->next=newnode;
    head=newnode;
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
    while(temp->next!=head){
        temp=temp->next;
    }
    struct node*delnode=head;
    head=head->next;
    temp->next=head;
    free(delnode);
    return head;
}
struct node* deletend(struct node*head){
    struct node*temp=head;
    struct node*prev=NULL;
    while(temp->next!=head){
        prev=temp;
        temp=temp->next;
    }
    prev->next=head;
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
    do{
        if(temp->data==val){
            printf("found at %d\n",pos);
            return;
        }
        temp=temp->next;
        pos++;
    }while(temp->next!=head);
    printf("not found\n");
}
int main() {
    struct node* head=NULL;
    struct node* first=(struct node*)malloc(sizeof(struct node));
    struct node* second=(struct node*)malloc(sizeof(struct node));
    struct node* third=(struct node*)malloc(sizeof(struct node));
    first->data=10;
    second->data=20;
    third->data=30;
    second->next=third;
    first->next=second;
    head=first;
    third->next=head;
    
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
    traversal(head);
    return 0;
}
