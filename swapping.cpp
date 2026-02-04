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

void splitFromRange(Node* head , int x , int y , Node* &head1 ,  Node* &head2 ,  Node* &head3){
    Node* prev = NULL;
    Node* curr = head;

    while(curr != NULL && curr->data != x){
        prev = curr;
        curr = curr->next;
    }

    if(prev != NULL){
        prev->next = NULL;
        head1 = head;
    }
    else{
        head1 = NULL;
    }

    head2 = curr;

    while(curr != NULL &&  curr->data != y){
        curr = curr->next;
    }

    if(curr != NULL){
        head3 = curr->next;
        curr->next = NULL;
    }
    else{
        head3 = NULL;
    }
}

Node* reverse(Node* head){
    Node* prev = NULL;
    Node* curr = head;
    while( curr != NULL){
        Node* next = curr->next;
        curr->next = prev;
        prev = curr;
        curr = next;
    }
    return prev;
}

Node* swapping(Node* head, int x, int y) {
    Node *head1, *head2, *head3;

    splitFromRange(head, x, y, head1, head2, head3);

    head2 = reverse(head2);

    Node* newHead;

    if (head1 != NULL) {
        newHead = head1;
    } else {
        newHead = head2;
    }

    // Node* newHead = head1 ? head1 : head2;

    Node* temp = newHead;
    while (temp != NULL && temp->next != NULL){
         temp = temp->next;
    }

    if (temp != NULL) {
        temp->next = head2;
    }

    temp = newHead;
    while (temp != NULL && temp->next != NULL){
        temp = temp->next;
    }
    if (temp != NULL){
        temp->next = head3;
    }

    return newHead;
}


int main(){
    list ll;
    ll.push_back(1);
    ll.push_back(2);
    ll.push_back(3);
    ll.push_back(4);
    display(ll.head);
    ll.head = swapping(ll.head , 2 , 4);
    display(ll.head);
    return 0;
}
