#include<iostream>
using namespace std;
class Node{
    public:
    int data;
    Node*next;
    Node(int val){
        data=val;
        next=NULL;
    }

       ~Node(){
        if(next!=NULL){
            delete next;
            next=NULL;
        }
    }
};
class List{
    public:
    Node*head;
    Node*tail;
    List(){
        head=tail=NULL;
    }

    //pushfront
    void pushfront(int val){
        Node*newNode=new Node(val);
        if(head==NULL){
           head=tail=newNode;
        }
        //nodes exist
        else{
            newNode->next=head;
            head=newNode;
        }

    }
    void pushback(int val){
       Node*newNode=new Node(val);
       if(head==NULL){
        head=tail=newNode;
       } 
       else{
        tail->next=newNode;
        tail=newNode;
       }
    }
    void reve(){
        Node*curr=head;
       Node*prev=NULL;
       Node*next=NULL;
       while(curr!=NULL){
        next=curr->next;
        curr->next=prev;
        prev=curr;
        curr=next;
       }
       head=prev;
    }
    void print(){
        Node*temp=head;
        while(temp!=NULL){
            cout<<temp->data<<" -> ";
            temp=temp->next;
        }
     cout<<" NULL ";
    }
    int getSize(){
        Node*temp=head;
        int sz=0;
        while(temp!=NULL){
    temp=temp->next;
    sz++;

        }
        return sz;
    }
   
    void findandremove(int n){
        int size=getSize();
        Node*prev=head;
        for(int i=0;i<(size-n);i++){
          prev=prev->next;
        }
 prev->next=prev->next->next;
    }
    
 

    ~List(){
        if(head!=NULL){
            delete head;
            head=NULL;
        }
    }

};
int main(){
List ll;
ll.pushfront(3);
ll.pushfront(2);
ll.pushfront(1);

ll.print();
ll.reve();
ll.print();
ll.findandremove(2);
ll.print();
}