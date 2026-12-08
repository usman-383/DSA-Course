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
    while(temp->next != NULL){
        temp = temp->next;
    }

    temp->next = newNode;

}

void display(){
    Node *temp = head;
    while(temp != NULL){
        cout << temp->data <<" ";
        // cout <<"Address :" << temp->next << endl;
        temp = temp->next;
    }

    cout << "Null " << endl;
}

int main(){

    insertAtEnd(10);
    insertAtEnd(20);
    insertAtEnd(30);

    cout <<"Linked List After Insertion " << endl;

    display();
    
    return 0;
}
