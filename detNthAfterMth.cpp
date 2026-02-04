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
            head = tail = newNode;
            return;
        }
        Node* temp = head;
        while(temp->next != NULL){
            temp = temp->next;
        }
        temp->next = newNode;
    }

    void push_front(int val){
        Node* newNode = new Node(val);
        if(head == NULL){
            head = tail = newNode;
        }
        newNode->next = head;
        head = newNode;
    }
};

void printll(Node* head){
    Node* temp = head;
    while(temp != NULL){
        cout<<temp->data<<"-> ";
        temp = temp->next;
    }
    cout<<"NULL\n";
}

void delNthAfterMth(Node* head , int M , int N){
    Node* curr = head;

    while(curr != NULL){
        for( int i=1 ; i<M && curr != NULL ; i++){
            curr = curr->next;
        }

        if(curr == NULL){
            return;
        }

        Node* temp = curr->next;
        for(int i=1 ; i<=N && temp != NULL ; i++){
            Node* del = temp;
            temp = temp->next;
            delete del;
        }

        curr->next = temp;
        curr = temp;
    }
}

int main(){
    list ll;

    ll.push_back(1);
    ll.push_back(2);
    ll.push_back(3);
    ll.push_back(4);
    ll.push_back(5);
    ll.push_back(6);
    ll.push_back(7);
    ll.push_back(8);

    printll(ll.head);
    delNthAfterMth(ll.head , 3 , 2);
    printll(ll.head);
}