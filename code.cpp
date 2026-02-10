#include<iostream>
using namespace std;

class Node{
    public:
    int data;
    Node* next;

    Node(int val){
        data=val;
        next=NULL;
    }

};
class Queue{
    Node *head;
    Node*tail;

    public:
    Queue(){
        head=tail=NULL;
    }

    void push(int data){//0(1)
        Node* newnode=new Node(data);
        if(empty()){
            head=newnode;
            tail=newnode;

        }
        else{
           tail->next=newnode;
           tail=newnode;
        }

    }
    void pop(){//0(1)
        if(empty()){
            cout<<"queue is Empty"<<endl;
        }
        Node *temp=head;
        head=head->next;
    }
    int front(){//0(1)
        return head->data;

    }
    bool empty(){//0(1)
        return head==NULL;

    }



};

int main(){

   Queue Q;
   Q.push(23);
   Q.push(3);
   Q.push(2);
   Q.push(293);

   while(!Q.empty()){
    cout<<Q.front()<<" ";
    Q.pop();
   }
   cout<<endl;
   

    return 0;
}