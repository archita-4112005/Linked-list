#include<iostream>
#include<vector>
using namespace std;

class Node{
public:
    int data;
    Node *next;

    Node(int val){
        data = val;
        next = NULL;
    }
};

class list{
public:
    Node *head;
    Node *tail;

    list(){
        head = NULL;
        tail = NULL;
    }

    void push_back(int val){
        Node *newNode = new Node(val);
        Node *temp = head;
        if(head == NULL){
            head =newNode;
            return;
        }

        while(temp->next != NULL){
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

Node *merged(Node *list1 , Node *list2 ){
    Node *newNode = new Node(-1);
    Node *mptr = newNode;
    Node *left = list1;
    Node *right = list2;

    while( left != NULL && right != NULL){
        if( left->data <= right->data){
            mptr->next = left;
            mptr = mptr->next;
            left = left->next;
        }
        else{
            mptr->next = right;
            mptr = mptr->next;
            right = right->next;
        }
    }

    if(left != NULL){
        mptr->next = left;
    }

    if(right != NULL){
        mptr->next = right;
    }

    return newNode->next;
}

Node *mergeKLists(vector < Node*> &lists){
    if ( lists.size() == 0 ){
        return NULL;
    }
    
    if(lists.size()==1){
        return lists[0];
    }
    
    Node *head = lists[0];
    
    for(int i=1 ; i<lists.size() ; i++ ){
        head = merged(head , lists[i]);
    }
    
    return head;
}

int main(){
    list l1, l2, l3;

    // List 1: 1 -> 3 -> 5
    l1.push_back(1);
    l1.push_back(3);
    l1.push_back(5);

    // List 2: 2 -> 4 -> 6
    l2.push_back(2);
    l2.push_back(4);
    l2.push_back(6);

    // List 3: 0 -> 7 -> 8
    l3.push_back(0);
    l3.push_back(7);
    l3.push_back(8);

    vector<Node*> lists;
    lists.push_back(l1.head);
    lists.push_back(l2.head);
    lists.push_back(l3.head);

    Node* mergedHead = mergeKLists(lists);

    cout << "Merged Sorted List:\n";
    display(mergedHead);

    return 0;
}
