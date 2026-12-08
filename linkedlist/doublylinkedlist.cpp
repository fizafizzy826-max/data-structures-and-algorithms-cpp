#include<iostream>
using namespace std;
class Node{
    public:
    int data;
    Node*next;
    Node*prev;
    Node(int val){
        data=val;
        next=prev=NULL;
    }
};
class DoublyList{
    public:
    Node*head;
    Node*tail;
    DoublyList(){
        head=tail=NULL;
    }
    void push_front(int val){
        Node*newNode= new Node(val); //created newnode
        if(head==NULL){
            head=tail=newNode;
        } else{
            newNode->next=head;
            head->prev=newNode;
            head=newNode;
        }

    }

    void pop_front(){
        if(head==NULL){
            return;
        }
        Node*temp=head;
        head=head->next;
        if(head!=NULL){
        head->prev=NULL;
        }
        temp->next=NULL;
        delete temp;
    }
    void printList(){
    Node*temp=head;
    while (temp!=NULL)
    {
        cout<<temp->data<<" <=> ";
        temp=temp->next;
    }
    
}
};


int main(){
DoublyList dbll;
dbll.push_front(4);
dbll.push_front(90);

dbll.push_front(89);

dbll.push_front(9);
dbll.pop_front();
dbll.push_front(6);
dbll.printList();

return 0;
}