#include<iostream>
using namespace std;
class Node{
public:
    int data;
    Node* next;

    Node(int val){
        data = val;
        next = NULL;
    }
};

class list{
public:
    Node* head;
    Node* tail;

    list(){
        head = NULL;
        tail = NULL;
    }

    void push_back(int val){
        Node* newNode = new Node(val);
        Node* temp = head;
        if(head == NULL){
            head = newNode;
            return;
        }

        while(temp->next != NULL){
            temp = temp->next;
        }
        temp->next = newNode;
    }
};

void display(Node* head){
    Node* temp = head;
    while(temp != NULL){
        cout<<temp->data<<" -> ";
        temp = temp->next;
    }
    cout<<"NULL\n";
}

Node* sortZeroOneTwo(Node* &head){
    Node* zero = new Node(-1);
    Node* one = new Node(-1);
    Node* two = new Node(-1);

    Node* zeroTail = zero;
    Node* oneTail = one;
    Node* twoTail = two;

    Node* temp = head;
    while( temp != NULL){
        if(temp->data == 0){
            zeroTail->next = temp;
            zeroTail = zeroTail->next;
        }
        else if( temp->data == 1){
            oneTail->next = temp;
            oneTail = oneTail->next;
        }
        else{
            twoTail->next = temp;
            twoTail = twoTail->next;
        }

        temp = temp->next;
    }

    //connect three list 
    if(oneTail != NULL){
        zeroTail->next = one->next;
    }else{
        zeroTail->next = two->next;
    }
    
    // zeroTail->next = one->next ? one->next : two->next;
    oneTail->next = two->next;
    twoTail->next = NULL;

    //update head to new list
    Node* newHead = zero->next;

    delete zero;
    delete one;
    delete two;

    return newHead;
}

int main(){
    list ll;

    ll.push_back(1);
    ll.push_back(2);
    ll.push_back(0);
    ll.push_back(1);
    ll.push_back(2);
    ll.push_back(0);

    display(ll.head);

    cout<<"Modified linked list"<<endl;
    ll.head = sortZeroOneTwo(ll.head);
    display(ll.head);
    return 0;
}