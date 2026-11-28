#include<stdio.h>
#include<stdlib.h>
struct node{
    int data;
    struct node* next;
};
struct node* head=NULL;
void insert_at_beginning(){
    struct node* newnode=(struct node*)malloc(sizeof(struct node));
    printf("Enter value:");
    scanf("%d",&newnode->data);
    newnode->next=head;
    head=newnode;

}
void insert_at_ending(){
    struct node* temp;
    temp=head;

    struct node* newnode=(struct node*)malloc(sizeof(struct node));
    printf("Enter value:");
    scanf("%d",&newnode->data);
    newnode->next=NULL;
    if(head == NULL){
        head = newnode;
        return; 
    }
    while(temp->next!=NULL){
        temp=temp->next;
    }
    
    temp->next=newnode;

}
void display(){
    struct node* temp;
    temp=head;
    while(temp!=NULL){
        printf("%d->",temp->data);
        temp=temp->next;

    }
    printf("NULL\n");

}
int main(){
    int n,ch;
    printf("Enter number of nodes:");
    scanf("%d",&n);
    for (int i = 0; i < n; i++)
    {
   insert_at_ending();
    }
    do
    {
        printf("1.Insert at beginning\n2.Insert at End\n3.Display\n4.Exit\nEnter your choice:");
        scanf("%d",&ch);
        switch(ch){
            case 1:insert_at_beginning();break;
             case 2:insert_at_ending();break;
            case 3:display();break;
            case 4:printf("Exit Successful");break;
            default:printf("Invalid Choice");
        }
    } while (ch!=4);
    
    
}