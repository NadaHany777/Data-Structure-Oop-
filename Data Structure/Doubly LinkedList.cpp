#include <iostream>

using namespace std;

class Node{
public:
    int data;
    Node *prev;
    Node *next;
};

Node *head=NULL;

//function to create a new node
Node *createNode(int val){
    Node *newNode=new Node();
    newNode->data=val;
    newNode->prev=NULL;
    newNode->next=NULL;
    return newNode;
}

void insertAtBegging(int val){
    Node *newNode=createNode(val);

    if(head==NULL){
        head=newNode;
    }
    else{
        newNode->next=head;
        head->prev=newNode;
        head=newNode;
    }
}

void insertAtEnd(int val){
    Node *newNode=createNode(val);
    if(head==NULL){
        head=newNode;
        return;
    }
    else{
        Node *current=head;
        while(current->next!=NULL){
            current=current->next;
        }
        current->next=newNode;
        newNode->prev=current;
    }
}

void insertAtposition(int pos,int val){
    if(pos<1){
        cout<<"Invalid Position\n";
        return;
    }
    if(pos==1){
        insertAtBegging(val);
        return;
    }
    Node *current=head;
    int count=1;
    while(current!=NULL && count<pos){
        current=current->next;
        count++;
    }
    if(current==NULL){
        if(count==pos){
            insertAtEnd(val);
            return ;
        }
        else{
            cout<<"Invalid Position\n";
            return ;
        }
    }
    else{
        Node *newNode=createNode(val);
        newNode->next=current;
        newNode->prev=current->prev;
        current->prev->next=newNode;
        current->prev=newNode;
    }
}

void deleteFromBegging(){
    if(head==NULL){
        cout<<"List is Empty There Are No Items To Delete\n";
        return;
    }
    else{
        Node *temp=head;
        head=head->next;
        if(head!=NULL){
            head->prev=NULL;
        }
        delete temp;
    }
}

void deleteFromEnd(){
    if(head==NULL){
        cout<<"List is Empty There Are No Items To Delete\n";
        return;
    }

    if(head->next==NULL){
        delete head;
        head=NULL;
        return;
    }
    else{
        Node *current=head;
        while(current->next!=NULL){
            current=current->next;
        }
        current->prev->next=NULL;
        delete current;
    }
}

void deleteByValue(int val){
    if(head==NULL){
          cout<<"List is Empty There Are No Items To Delete\n";
          return;
    }
    Node *current=head;
    while(current!=NULL && current->data!=val){
        current=current->next;
    }
    if(current==NULL){
        cout<<"This Item Has Not Been Found To Be Deleted\n";
        return;
    }
    else{

        if(current->prev!=NULL){
            current->prev->next=current->next;
        }
        else{
            head=current->next;
        }
        if(current->next!=NULL){
            current->next->prev=current->prev;
        }
        delete current;
    }
}

void display(){
    if(head==NULL){
        cout<<"There Are No Items To Display\n";
        return;
    }

    else{
        Node *temp=head;
        while(temp!=NULL){
            cout<<temp->data<<" ";
            temp=temp->next;
        }
        cout<<"\n";
    }
}

void countNodes(){
    Node *temp=head;
    int count=0;
        while(temp->next!=NULL){
           count++;
           temp=temp->next;
        }
        cout<<"This List Has "<<count<<" Node(s)"<<"\n";
}


int main()
{
    //creating Nodes & Testing Functions
    insertAtBegging(20);
    insertAtBegging(30);
    insertAtBegging(40);
    insertAtBegging(50);
    insertAtEnd(60);
    insertAtposition(0,60);
    insertAtposition(1,10);
    insertAtposition(7,70);
    insertAtposition(9,90);
    insertAtposition(3,25);
    countNodes();
    display();
    deleteFromBegging();
    deleteFromBegging();
    deleteFromBegging();
    deleteFromBegging();
    deleteFromEnd();
    deleteFromEnd();
    deleteFromEnd();
    deleteFromEnd();

    cout<<"\n******************************************\n";

    insertAtEnd(7);
    insertAtEnd(17);
    insertAtEnd(27);
    deleteByValue(17);
    deleteByValue(37);
    display();

    return 0;
}
