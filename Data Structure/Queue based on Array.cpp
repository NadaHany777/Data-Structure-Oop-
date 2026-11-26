#include <iostream>

using namespace std;

const int size=7;

//Linear Queue
class LinearQueueArray{
private:
    int a[size],front,rear;

public:
     LinearQueueArray():front(-1),rear(-1){}

     bool isEmpty(){
         return front==-1;
     }
     bool isFull(){
         return rear==size-1;
     }
     void enqueue(int val){
        if(isFull()){
            cout<<"Queue is Full\n";
            return;
        }
        else if(isEmpty()){
            front=rear=0;
            a[rear]=val;
        }
        else{
            a[++rear]=val;
        }

     }
     void dequeue(){
         if(isEmpty()){
            cout<<"Queue is Already Empty\n";
         }
         else if(front==rear){
            front=rear=-1;
         }
         else{
            front++;
         }

     }
     void display(){
        if(isEmpty()){
            cout<<"Queue is Empty There Are No Items To Display\n";
            return;
        }
        else{
            for(int i=front; i<=rear; i++){
                cout<<a[i]<<" ";
            }
            cout<<"\n";
        }
     }

};
//circular Queue
class CircularQueueArray{
private:
    int a[size],front,rear;

public:
    CircularQueueArray():front(-1),rear(-1){}

    bool isEmpty(){
        return front ==-1;
    }
    bool isFull(){
        return (rear+1)%size==front;

    }
    void enqueue(int val){
        if(isEmpty()){
            front=rear=0;
            a[rear]=val;
        }
       else if(isFull()){
        cout<<"Queue is Full\n";
       }
       else{
        rear=(rear+1)%size;
        a[rear]=val;
       }
    }
    void dequeue(){
         if(isEmpty()){
            cout<<"Queue is Already Empty\n";
            return;
         }
         else if(front==rear){
            front=rear=-1;
         }
         else{
            front=(front+1)%size;
         }
    }
    void display(){
        if(isEmpty()){
            cout<<"Queue is Empty There Are No Items To Display\n";
            return;
        }
        else{
            int i=front;
            while(true){
                cout<<a[i]<<" ";
                if(i==rear){
                    break;
                }
                i=(i+1)%size;
            }
        }
    }
};


int main()
{
    //Testing Linear Queue
    LinearQueueArray q1;
    q1.enqueue(30);
    q1.enqueue(35);
    q1.enqueue(40);
    q1.enqueue(45);
    q1.enqueue(50);
    q1.enqueue(55);
    q1.enqueue(60);
    cout<<q1.isFull()<<"\n";
    q1.dequeue();
    q1.dequeue();
    q1.enqueue(80);
    q1.display();
    cout<<"\n**************************************************\n";

    //Testing circular Queue
    CircularQueueArray q2;

    cout<<q2.isEmpty()<<"\n";
    q2.enqueue(20);
    q2.enqueue(25);
    q2.enqueue(30);
    q2.enqueue(35);
    q2.enqueue(40);
    q2.enqueue(45);
    q2.enqueue(50);
    q2.dequeue();
    cout<<q2.isFull()<<"\n";
    q2.enqueue(55);
    q2.display();
    cout<<"\n**************************************************\n";

    return 0;

}
