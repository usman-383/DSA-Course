#include <iostream>
using namespace std;
 
struct Node {
    int data;
    Node* next;
};

Node *head =NULL;

void insertAtEnd(int value) {
    Node* newNode = new Node;
    newNode->data = value;
    newNode->next = NULL;

    if (head == NULL) { 
        head = newNode; return; 
    }

    Node* temp = head;
    while (temp->next != NULL)
    {
        temp = temp->next;
    }
    temp->next = newNode;
}
 
int searchPosition(int target) {
    Node* temp = head;
    int position = 1;
    while (temp != NULL) {
        if (temp->data == target) 
        {
            return position;
        }
        temp = temp->next;
        position++;
    }
    return -1;   // not found
}
 
int main() {
    Node* head = NULL;
    insertAtEnd(5);
    insertAtEnd(15);
    insertAtEnd(25);
    insertAtEnd(35);
 
    int target = 20;
    int pos = searchPosition(target);
    if (pos != -1)
        cout << target << " found at position " << pos << endl;
    else
        cout << target << " not found in the list." << endl;
 
      
    return 0;
}
