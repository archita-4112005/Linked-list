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
        head =  NULL;
        tail =  NULL;
    }

    void push_back(int val){
        Node* newNode = new Node(val);
        if( head == NULL){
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
            return;
        }
        newNode->next = head;
        head = newNode;
    }
};

void printLL(Node* head){
    Node* temp = head;
    while(temp != NULL){
        cout<<temp->data<<" -> ";
        temp = temp->next;
    }
    cout<<"NULL\n";
}

Node* splitMid(Node* head){
    Node* slow = head;
    Node* fast = head;
    Node* prev = NULL;
    
    while(fast != NULL && fast->next != NULL){
        prev = slow;
        slow = slow->next;
        fast = fast->next->next;
    }

    if(prev != NULL){
        prev->next = NULL;
    }
    return slow;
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

Node* zigZagLL(Node* head){
    Node* rightHead = splitMid(head);
    Node* rightRevHead = reverse(rightHead);
    Node* tail = NULL;
    //alternate merging : 1st head = head and middle head = rightRevHead
    Node* left = head;
    Node* right = rightRevHead;
    while( left != NULL && right != NULL){
        Node* nextLeft = left->next;
        Node* nextRight = right->next;

        left->next = right;
        right->next = nextLeft;
        
        tail = right;
        
        left = nextLeft;
        right = nextRight;
    }

    if( right != NULL){
        tail->next = right;
    }

    return head;
}

int main(){
    list ll;

    ll.push_front(5);
    ll.push_front(4);
    ll.push_front(3);
    ll.push_front(2);
    ll.push_front(1);
    ll.push_back(6);
    
    printLL(ll.head);

    ll.head = zigZagLL(ll.head);

    printLL(ll.head);
}