#include <iostream>
using namespace std;
 
struct Node {
    int data;
    Node* next;
};

 Node *head=NULL;

void insertAtEnd(int value) {
    Node* newNode = new Node;
    newNode->data = value;
    newNode->next = NULL;

    if (head == NULL){
         head = newNode; 
         return;
    }

    Node* temp = head;
    while (temp->next != NULL){
        temp = temp->next;
    }
    temp->next = newNode;
}
 
bool search(int target) {
    Node* temp = head;
    while (temp != NULL) {
        if (temp->data == target) return true;
        temp = temp->next;
    }
    return false;
}
 
int main() {
    insertAtEnd(10);
    insertAtEnd(20);
    insertAtEnd(30);
 
    int target = 40;
    if (search(target))
        cout << target << " found in the list." << endl;
    else
        cout << target << " not found in the list." << endl;
 
      
    return 0;
}
