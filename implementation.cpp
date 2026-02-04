#include<iostream>
using namespace std;

class Node{
public:
    int data;
    Node* next;
    Node* prev;

    Node(int val){
        data = val;
        next = NULL;
        prev = NULL;
    }
};

class DoublyList{
public:
    Node* head;
    Node* tail;

    DoublyList(){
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
            head->prev = newNode;
            head = newNode;
        }
    }

    void pop_front(){
        Node* temp = head;
        head = head->next;
        
        if(head != NULL){
            head->prev = NULL;
        }

        temp->next = NULL;
        delete temp;
    }

    void push_back(int val){
        Node* newNode = new Node(val);
        Node* temp = head;
        while(temp->next != NULL){
            temp = temp->next;
        }
        temp->next = newNode;
        newNode->prev = temp;
    }

    // void pop_back(){
    //     if(tail == NULL){
    //         cout<<"LL is empty";
    //         return;
    //     }
    //     Node* temp = tail;
    //     tail = tail->prev;
    //     while(tail != NULL){
    //         tail->next = NULL;
    //     }

    //     temp->prev = NULL;
    //     delete temp;
    // }


    void pop_back(){
        if(head == NULL){
            return;
        }

        if(head->next == NULL){
            delete head;
            head = NULL;
            return;
        }

        Node* temp = head;
        while(temp->next != NULL){
            temp = temp->next;
        }
        temp->prev->next = NULL;
        delete temp;
    }


    void printDoublyLL(){
        Node* temp = head;
        while(temp != NULL){
            cout<<temp->data << " <=> ";
            temp = temp->next;
        }
        cout<<"NULL\n";
    }
};



int main(){
    DoublyList dbll;

    dbll.push_front(4);
    dbll.push_front(3);
    dbll.push_front(2);
    dbll.push_front(1);
    dbll.push_back(10);
    dbll.printDoublyLL();

    dbll.pop_back();
    dbll.printDoublyLL();
    
}