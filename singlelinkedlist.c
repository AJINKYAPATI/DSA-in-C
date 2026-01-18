#include <stdio.h>
#include <stdlib.h>
struct node{
    int data;
    struct node* add;
};

struct node* head=NULL;

void insertTOBeg(int val){
    struct node* newnode=(struct node*)malloc(sizeof(struct node));
    newnode->data=val;
    newnode->add=head;
    head=newnode;
}


void display(){
    struct node* temp = head;
    if(head==NULL){
        printf("List is empty");
        return;
    }
    while(temp!=NULL){
        printf("%d -> ",temp->data);
        temp=temp->add;
    }
}

int main(){
    insertToBeg(10);
    insertToBeg(20);
    insertToBeg(30);
    insertToBeg(40);
    display();
    return 0;
}
