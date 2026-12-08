#include <iostream>
using namespace std;

struct Node{
    int data;
    Node *next;
};

Node *head = NULL;
void insertAtEnd(Node *&head,int value){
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

void deleteAtPosition(Node*& head, int position) {
    if (head == nullptr) {
        cout << "List is empty, nothing to delete." << endl;
        return;
    }
    if (position == 1) {
        Node* toDelete = head;
        head = head->next;
        delete toDelete;
        return;
    }
    Node* prev = head;
    for (int i = 1; i < position - 1 && prev->next != nullptr; i++) {
        prev = prev->next;
    }
    if (prev->next == nullptr) {
        cout << "Position out of range." << endl;
        return;
    }
    Node* toDelete = prev->next;
    prev->next = toDelete->next;
    delete toDelete;
}


void display(Node *head){
    Node *temp = head;
    while(temp != NULL){
        cout << temp->data << " ";
        temp = temp->next;
    }
    cout << endl;
}
int main(){
    insertAtEnd(head, 1);
    insertAtEnd(head, 2);
    insertAtEnd(head, 3);

    cout << "Original list: ";
    display(head);

    deleteAtPosition(head, 2);
    cout << "List after deleting node at position 2: ";
    display(head);
    
    return 0;
}
