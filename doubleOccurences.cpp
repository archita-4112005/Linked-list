#include<iostream>
using namespace std;

class Node{
public:
    int data;
    Node* next;
    Node* prev;

    Node(int val){
        data = val;
        next = nullptr;
        prev = nullptr;
    }
};

class list{
public:
    Node* head;
    Node* prev;
    Node* tail;

    list(){
        head = nullptr;
        prev = nullptr;
        tail = nullptr;
    }

    void push_front(int val){
        Node* newNode = new Node(val);
        if(head == nullptr){
            head = tail = newNode;
        }
        else{
            newNode->next = head;
            head->prev = newNode;
            head = newNode;
        }
    }
};

void display(Node* head){
    Node* temp = head;
    while(temp != nullptr){
        cout<<temp->data<<" <=> ";
        temp = temp->next;
    }
    cout<<"NULL\n";
}

Node* removeDuplicate(Node* head){
    // check our linked list is empty?
    if(head == nullptr){
        return nullptr;
    }

    Node* curr = head;
    //traverse the curr to the linked list upto null pointer
    while(curr != NULL && curr->next != NULL){
        //create the node after curr next node for for comparing with the curr node 
        Node* nextDist = curr->next;

        while( nextDist != NULL && nextDist->data == curr->data){
            //create this node for storing the pointer becz we have to delete data
            Node* duplicate = nextDist;
            nextDist = nextDist->next;
            delete duplicate;
        }

        curr->next = nextDist;
        if(nextDist != NULL){
            nextDist->prev = curr;
        }
        curr = curr->next;
    }
    return head;
}

int main(){
    list ll;
    ll.push_front(1);
    ll.push_front(1);
    ll.push_front(3);
    ll.push_front(3);
    ll.push_front(4);
    ll.push_front(5);
    ll.push_front(5);
    display(ll.head);

    ll.head = removeDuplicate(ll.head);
    display(ll.head);
    return 0;
}