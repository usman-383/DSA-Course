#include <iostream>
using namespace std;

struct Node{
    int data;
    Node *next;
};

Node *head = NULL;

void insertAtEnd(int value){
    Node *newNode = new Node;
    newNode->data = value;
    newNode->next = NULL;

    if(head == NULL){
        head = newNode;
        return;
    }

    Node *temp = head;
    while(temp->next !=NULL){
        temp = temp->next;
    }
    temp->next = newNode;
}

void deletAtEnd(){
    if(head == NULL){
        cout <<"List is empty." << endl;
        return;
    }

    if(head->next == NULL){
        delete head;
        head = NULL;
        return;
    }

    Node *temp = head;
    while(temp->next->next !=NULL){
        temp = temp->next;
    }
    delete temp->next;
    temp->next = NULL;
}

void display(){
    Node *temp = head;
    while(temp != NULL){
        cout << temp->data <<" ";
        temp = temp->next;
    }
    cout << "NULL" << endl;
}

int main(){

    Node *head = NULL;
    insertAtEnd(10);
    insertAtEnd(20);
    insertAtEnd(30);

    cout <<"-------Before Deletion------" << endl;
    display();

    deletAtEnd();
    cout <<"-------After Deletion------" << endl;
    display();

    return 0;
}
