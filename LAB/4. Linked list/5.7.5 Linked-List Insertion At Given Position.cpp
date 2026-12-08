#include <iostream>
using namespace std;

struct Node{
    int data;
    Node *next;
};

Node *head = NULL;

void insertionAtEnd(Node *&head,int value){
    Node *newNode = new Node;
    newNode->data = value;
    newNode->next = NULL;

    if(head == NULL){
        head = newNode;
        return;
    }

    Node *temp = head;
    while(temp->next != NULL){
        temp = temp->next;
    }
    temp->next = newNode;
}
void insertAtAnyPosition(Node *&head, int value, int position){
    if(position == 1){
        Node *newNode = new Node;
        newNode->data = value;
        newNode->next = head;
        head = newNode;
        return;
    }

    Node *temp = head;
    for(int i = 1; i<position-1; i++){
        temp = temp->next;
    }

    Node *newNode = new Node;
    newNode->data = value;
    newNode->next = temp->next;
    temp->next = newNode;
}

void display(Node *&head){
    Node *temp = head;
    while(temp != NULL){
        cout << temp->data <<" ";
        // cout <<"Address :" << temp->next << endl;
        temp = temp->next;
    }

    cout << "NULL " << endl;
}

int main(){

    Node *head = NULL;

    insertionAtEnd(head, 10);
    insertionAtEnd(head, 20);
    insertionAtEnd(head, 40);

    cout <<"Befor insertion " << endl;
    display(head);

    insertAtAnyPosition(head,30,3);
    display(head);

    return 0;
}