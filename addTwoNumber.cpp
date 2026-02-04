#include<iostream>
#include<vector>
using namespace std;

class Node{
public:
    int data;
    Node* next;

    Node(int val){
        data = val;
        next = nullptr;
    }
};

class list{
public:
    Node* head;
    Node* tail;

    list(){
        head = nullptr;
        tail = nullptr;
    }

    void push_back(int val){
        Node* newNode = new Node(val);
        if(head == nullptr){
            head = tail = newNode;
            return;
        }

        Node* temp = head;
        while(temp->next != nullptr){
            temp = temp->next;
        }
        temp->next = newNode;
    }
};

void display(Node *head){
    Node *temp = head;
    while(temp != NULL){
        cout<<temp->data<<"-> ";
        temp = temp->next;
    }
    cout<<"NULL\n";
}

Node* addTwoNumber(Node* head1 , Node* head2){
    Node* num1 = head1;
    Node* num2 = head2;
    Node* result = new Node(-1);
    Node* temp = result;
    int carry = 0;

    while( num1 != nullptr || num2 != nullptr || carry){
        int sum = 0;

        if( num1 != nullptr){
            sum += num1->data;
            num1 = num1->next;
        }

        if( num2 != nullptr){
            sum += num2->data;
            num2 = num2->next;
        }

        sum += carry;
        carry = sum / 10;
        Node* newNode = new Node(sum % 10);
        temp->next = newNode;
        temp = temp->next;
    }
    return result->next;
}

Node* createlist(vector<int> arr){
    Node* head = new Node(arr[0]);
    Node* temp = head;
    for(int i=1 ; i<arr.size() ; i++){
        temp->next = new Node(arr[i]);
        temp = temp->next;
    }
    return head;
}

int main(){
    vector<int> num1 = {9,9,9,9,9,9,9};
    vector<int> num2 = {9,9,9,9};

    Node* head1 = createlist(num1);
    Node* head2 = createlist(num2);
     
    Node* result = addTwoNumber(head1 , head2);
    display(result);
    return 0;
}


