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

    void push_front(int val){
        Node* newNode = new Node(val);
        if(head == NULL){
            head = tail = newNode;
        }
        else{
            newNode->next = head;
            head = newNode;
        }
    }
};

void display(Node* head){
    Node* temp = head;
    while(temp != NULL){
        cout<<temp->data <<" -> ";
        temp = temp->next;
    }
    cout<<"NULL\n";
}

Node* evenOddList(Node* head){
    if(head == NULL || head->next == NULL){
        return head;
    }

    Node* evenHead = NULL;
    Node* oddHead = NULL;
    Node* evenTail = NULL;
    Node* oddTail = NULL;

    Node* curr = head;
    while(curr != NULL){
        if( curr->data % 2 == 0){
            if(evenHead == NULL){
                evenHead = evenTail = curr;
            }
            else{
                evenTail->next = curr;
                evenTail = curr;
            }
        }
        else{
            if(oddHead == NULL){
                oddHead = oddTail = curr;
            }
            else{
                oddTail->next = curr;
                oddTail = curr;
            }
        }
        curr= curr->next;
    }

    //If no even element 
    if(evenHead == NULL){
        return oddHead;
    }

    // join both the linked list
    evenTail->next = oddHead;

    if( oddTail != NULL){
        oddTail->next = NULL;
    }

    return evenHead;
}

int main(){
list ll;
    ll.push_front(6);
    ll.push_front(1);
    ll.push_front(4);
    ll.push_front(5);
    ll.push_front(10);
    ll.push_front(12);
    ll.push_front(8);
    cout<<"Original linked list:";
    display(ll.head);
    cout<<"after proccessing:";
    evenOddList(ll.head);
    display(ll.head);
    return 0;
}