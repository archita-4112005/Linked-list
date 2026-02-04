// #include<iostream>
// using namespace std;

// class Node{
// public:
//     int data;
//     Node* next;

//     Node(int val){
//         data = val;
//         next = NULL;
//     }
// };

// class list{
// public:
//     Node* head;
//     Node* tail;

//     list(){
//         head = NULL;
//         tail = NULL;
//     }

//     void push_back(int val){
//         Node* newNode = new Node(val);
//         if(head == NULL){
//             head = tail = newNode;
//             return;
//         }
//         Node* temp = head;
//         while(temp->next != NULL){
//             temp = temp->next;
//         }
//         temp->next = newNode;
//     }
// };

// void display(Node* head){
//     Node* temp = head;
//     while(temp!= NULL){
//         cout<<temp->data<<"-> ";
//         temp = temp->next;
//     }
//     cout<<"NULL\n";
// }

// // function to reverse the linked list
// Node* reverse(Node* head){
//     Node* curr = head;
//     Node* prev = NULL;
//     while(curr != NULL){
//         Node* next = curr->next;
//         curr->next = prev;
//         prev = curr;
//         curr = next;
//     }
//     return prev;
// }

// // funtion to add the one at beginning
// Node* addOne(Node* head ){
//     head = reverse(head);
//     int carry = 1;
//     Node* curr = head;
//     while(curr != NULL && carry){
//         int sum = curr->data + carry;
//         curr->data = sum % 10;
//         carry = sum / 10;
//         curr = curr->next;
//     }

//     //if there is no next node &  we still have a carry, append a new node
//     if( curr->next == NULL && carry){
//         curr->next = new Node(carry);
//         carry = 0;
//     }
    

//     // restore the reverse linked list
//     head = reverse(head);
//     return head;
// }

// int main(){
//     list ll;
//     ll.push_back(1);
//     ll.push_back(2);
//     ll.push_back(9);
    
//    display(ll.head);

//    ll.head = addOne(ll.head);
//    display(ll.head);
//    return 0;
// }


#include <bits/stdc++.h>
using namespace std;

// Node class representing a single digit in the linked list
class Node {
public:
    int data;
    Node* next;

    Node(int value) {
        data = value;
        next = nullptr;
    }
};

// LinkedList class having only append and print logic
class LinkedList {
public:
    // Function to insert digit at the end
    Node* append(Node* head, int value) {
        Node* newNode = new Node(value);
        if (!head) {
            return newNode;
        }
        Node* current = head;
        while (current->next)
            current = current->next;
        current->next = newNode;
        return head;
    }

    // Function to print the list
    void printList(Node* head) {
        Node* current = head;
        while (current) {
            cout << current->data;
            current = current->next;
        }
        cout << endl;
    }
};

// Solution class having the addOne logic
class Solution {
public:
    // Recursive function to add one from least significant digit (rightmost node)
    int addOneUtil(Node* node) {
        // Base case: when reaching beyond last node, return carry = 1
        if (!node) return 1;
        
        // Recurse to the end
        int carry = addOneUtil(node->next);  
        int sum = node->data + carry;
        node->data = sum % 10;
        // Return new carry
        return sum / 10;  
    }

    // Function to add one to the number represented by the linked list
    Node* addOne(Node* head) {
        // Perform recursive addition
        int carry = addOneUtil(head);

        // If carry remains after processing the head, create a new head node
        if (carry) {
            Node* newHead = new Node(carry);
            newHead->next = head;
            head = newHead;
        }

        return head;
    }
};

int main() {
    Node* head = nullptr;
    LinkedList ll;
    Solution sol;

    // Example: Number 129 (1 -> 2 -> 9)
    head = ll.append(head, 1);
    head = ll.append(head, 2);
    head = ll.append(head, 9);

    cout << "Original Number: ";
    ll.printList(head);

    head = sol.addOne(head);

    cout << "After Adding One: ";
    ll.printList(head);

    return 0;
}
