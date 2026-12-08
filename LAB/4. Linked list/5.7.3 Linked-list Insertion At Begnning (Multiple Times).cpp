#include <iostream>
using namespace std;

struct Node{
    int data;
    Node *next;
};

void insertAtBeganning(Node *&head,int value){
    Node *newNode = new Node;
    newNode->data = value;
    newNode->next = head;
    head = newNode;
}

void display(Node *head){
    Node *temp = head;
    while(temp != NULL){
        cout << temp->data <<" ";
        // cout <<"Address :" << temp->next << endl;
        temp = temp->next;
    }

    cout <<"NULL" << endl;
}

int main(){
    Node *head = nullptr;

    insertAtBeganning(head, 30);
    insertAtBeganning(head,20);
    insertAtBeganning(head,10);

    display(head);
    
    return 0;
}