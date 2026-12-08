#include <iostream>
using namespace std;

struct Node{
    int data;
    Node *next;
};

Node *head = NULL;
void insertAtBeganing(int value){
    Node *newNode = new Node;
    newNode->data = value;
    newNode->next = head;
    head = newNode;
}

void insertAtEnd(int value){
    Node *newNode = new Node;
    newNode->data = value;
    newNode->next = NULL;

    while(head == NULL){
        head = newNode;
        return;
    }

    Node *temp = head;
    while(temp->next != NULL){
        temp = temp->next;
    }
    temp->next = newNode;
}
Node *head = NULL;
void deletAtBeganing(){
    if(head == Null){
        cout <<"List is empty." << endl;
        return;
    }

    Node *toDelete = head;
    head = head->next;
    delete toDelete;
}

void display(){
    Node *temp = head;
    while(temp != NULL){
        cout << temp->data;
        temp = temp->next;
    }
    cout << "NULL" << endl;
}

int main(){

    insertAtBeganing(10);
    insertAtBeganing(20);
    insertAtBeganing(30);

    cout <<"-------Before Deletion------" << endl;
    display();
    
    deletAtBeganing();

    cout <<"-------After Deletion------" << endl;
    display();

    return 0;
}