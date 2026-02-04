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
        if(head == NULL){
            head = newNode;
            return;
        }

        Node* temp = head;
        while(temp->next != NULL){
            temp = temp->next;
        }
        temp->next = newNode;
    }
};

void display(Node* head){
    Node* temp = head;
    while( temp != NULL){
        cout<<temp->data<<" -> ";
        temp = temp->next;
    }
    cout<<"NULL\n";
}

int getSize(Node* head){
    Node* temp = head;
    int size = 0;
    while( temp != NULL){
        size++;
        temp = temp->next;
    }
    return size;
}

Node* rotated(Node* head , int k){
    int size = getSize(head);

    Node* temp = head;
    for(int i=1 ; i<(size-k) ; i++){
        temp = temp->next;
    }
    Node* prev = temp->next;
    Node* newHead = prev;
    if(temp == NULL){
        return head;
    } 
    temp->next = NULL;

    while(prev->next != NULL){
        prev = prev->next;
    }
    prev->next = head;
    return newHead;
}

int main(){
    list ll;

    ll.push_back(1);
    ll.push_back(2);
    ll.push_back(3);
    ll.push_back(4);
    ll.push_back(5);
    display(ll.head);

    ll.head = rotated(ll.head , 4);
    display(ll.head);
    return 0;
}