#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};

int main(){
    Node *head = new Node();
    Node *second = new Node();
    Node *Third = new Node();

// Assigning data to the nodes
    head->data = 10;
    second->data = 20;
    Third->data = 30;

// Linking the nodes
    head->next = second;
    second->next = Third;
    Third->next = nullptr;

// Displaying the data and addresses of the nodes
    cout <<"-----Display-----" << endl;
    Node *temp = head;
    while(temp != NULL){
        cout << temp->data <<" ";
        // cout <<"Address :" <<temp->next << endl;
        temp = temp->next;
    }
    cout <<"NULL " << endl;

    return 0;
}