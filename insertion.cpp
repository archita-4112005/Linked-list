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

Node* head1 = NULL;
Node* head2 = NULL;


void push_front(Node*& head , int val){
        Node* newNode = new Node(val);
        if(head == NULL){
            head = newNode;
            return;
        }
        newNode->next = head;
        head = newNode;
    }
    
void push_back(Node*& head , int val){
    Node* newNode = new Node(val);
    if(head == NULL){
        head = newNode;
        return;
    }
    Node* temp = head;
    while(temp->next != NULL){
        temp = temp->next;
    }
    temp->next =newNode;
}

Node* createCommonList(){
    Node* head = new Node(6);
    head->next = new Node(7);
    return head; // return the starting part of common part
}

void display(Node*& head){
    Node* temp = head;
    while(temp != NULL){
        cout<<temp->data<<"--> ";
        temp = temp->next;
    }
    cout<<"NULL\n";
}

int getLength(Node*& head){
    Node* temp = head;
    int size = 0;
    while(temp != NULL){
        size++;
        temp = temp->next;
    }
    return size;
}

Node* getIntersection(Node*& head1 , Node*& head2){
    int len1 = getLength(head1); 
    int len2 = getLength(head2); 


    Node* p1 = head1;
    Node* p2 = head2;

    int diff = abs(len1-len2);

    if(len1 > len2){
        while(diff--){
            p1 = p1->next;
        }
    }
    else{
        while(diff--){
            p2 = p2->next;
        }
    }

    while(p1 != NULL && p2 != NULL){
        if(p1 == p2){
            return p1;
        }

        p1 = p1->next;
        p2 = p2->next;
    }
    return NULL;
}

Node* attachCommon(Node*& head , Node* common){
    Node* temp = head;
    while( temp->next != NULL){
        temp = temp->next;
    }
    temp->next = common;
 
    // temp = head2;
    // while(temp->next != NULL){
    //     temp = temp->next;
    // }
    // temp->next = createCommonList();
}


int main(){
    push_back(head1,4);
    push_back(head1,5);

    push_back(head2,1);
    push_back(head2,2);
    push_back(head2,3);

    Node* common = createCommonList();
    attachCommon(head1 , common);
    attachCommon(head2 , common);

    display(head1);
    display(head2);
    
    Node* intersection =  getIntersection(head1 , head2);
  
    if(intersection){
            cout<<"Intersection point is found : "<<intersection->data;
    }
    else{
            cout<<"No intersection is found";
    }
    return 0;
}