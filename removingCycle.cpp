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
        // Node* temp = head;
        // while( temp->next != NULL){
        //     temp = temp->next;
        // }
        tail->next = newNode;
        tail = newNode;
        // temp->next = newNode;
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

void removeCycle(Node* head){
    Node* slow = head;
    Node* fast = head;
    bool isCycle = false;

    while(fast != NULL && fast->next != NULL){
        slow = slow->next;
        fast = fast->next->next;

        if(slow == fast){
            cout<<".......Cycle exits......"<<endl;
            isCycle = true;
            break;
        }
    }

    if(!isCycle){
        cout<<".......Cycle not exits........"<<endl;
        return;
    }

    slow = head;
    if(slow == fast){
        while(fast->next != slow){
            fast = fast->next;
        }
        fast->next = NULL;
    }
    else{
        Node* prev = fast;
        while(slow != fast){
            slow = slow->next;
            prev = fast;
            fast= fast->next;
        }
        prev->next = NULL;
    }
}

int main(){
    list ll;

    ll.push_back(1);
    ll.push_back(2);
    ll.push_back(3);
    ll.push_back(4);
    ll.push_back(5);

    // Creating a cycle: last node points to head
    ll.tail->next = ll.head;

    // Remove the cycle
    removeCycle(ll.head);

    // Display the list after removing cycle
    display(ll.head);

    return 0;
}
