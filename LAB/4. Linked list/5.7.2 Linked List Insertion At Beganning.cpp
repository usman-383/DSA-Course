#include <iostream>
using namespace std;

struct Node{
    int data;
    Node *next;
};

Node *head = NULL;

void insertAtBeganning(int value){
    Node *newNode = new Node;
    newNode->data = value;
    newNode->next = head;
    head = newNode;
}

void display(){
    Node *temp = head;
    while(temp !=NULL){
        cout << temp->data <<" ";
        // cout <<"Address :" << temp->next << endl;
        temp = temp->next;
    }

    cout <<"NULL" << endl;
}

int main(){

    insertAtBeganning(10);
    insertAtBeganning(20);
    insertAtBeganning(30);

    cout <<"Linked List After Insertion " << endl;
    display();

    return 0;
}