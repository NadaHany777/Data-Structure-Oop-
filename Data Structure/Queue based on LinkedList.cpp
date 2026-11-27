#include <iostream>
using namespace std;

class Node{
public:
    int data;
    Node *next;
};

class QueueLinkedList{
private:
    Node *front;
    Node *rear;

public:
    QueueLinkedList(){
        front=NULL;
        rear=NULL;
    }

    bool isEmpty(){
        return front==NULL;
    }

    void enqueue(int val){
        Node *newNode=new Node();
        newNode->data=val;
        newNode->next=NULL;

        if(isEmpty()){
            front=rear=newNode;
        }
        else{
            rear->next=newNode;
            rear=newNode;
        }
    }

    void dequeue(){
        if(isEmpty()){
            cout<<"Queue is Already Empty\n";
            return;
        }
        else {
            Node *temp=front;
            front=front->next;

            if(front==NULL){
                rear=NULL;
            }
            delete temp;
        }
    }

    void peak(){
        if(isEmpty()){
            cout<<"Sorry Queue is Empty There is No Front Element To Return\n";
        }
        else{
            cout<<"Front Element is: "<<front->data<<"\n";
        }
    }
    void display(){
        if(isEmpty()){
            cout<<"Queue is Empty There Are No Elements to Display\n";
            return;
        }
        else{
            Node *temp=front;
            while(temp!=NULL){
                cout<<temp->data<<" ";
                temp=temp->next;
            }
            cout<<"\n";
        }
    }
    int countNodes(){
         Node *temp=front;
         int count=0;
            while(temp!=NULL){
                count++;
                temp=temp->next;
            }
               return count;
        }
    ~QueueLinkedList(){

        while(front!=NULL){
             Node *temp=front;
             front=front->next;
             delete temp;
        }
        rear =NULL;
    }
};


int main()
{
    QueueLinkedList q1;
    q1.enqueue(17);
    q1.enqueue(27);
    q1.enqueue(37);
    q1.enqueue(47);
    q1.enqueue(57);
    q1.display();
    cout<<"\n.................................................\n";
    q1.dequeue();
    q1.dequeue();
    q1.display();
    cout<<"\n.................................................\n";
    q1.peak();
    cout<<"There Are "<< q1.countNodes()<<" Nodes";


    return 0;
}
