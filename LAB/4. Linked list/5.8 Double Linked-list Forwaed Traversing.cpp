#include <iostream>
using namespace std;

struct Node{
	int data;
	Node *next;
	Node *previous;
};

Node *head = NULL;

void displayForward(){
	Node *temp = head;
	while(temp!=NULL){
		cout << temp->data <<" ";
		temp = temp->next;
	}
	cout << "NULL " << endl;
}

int main(){
	
	Node *head = new Node;
	Node *second = new Node;
	Node *tail = new Node;
	
	head->previous = nullptr;
	head->data = 10;
	head->next = second;
	
	second->previous = head;
	second->data = 20;
	second->next = tail;
	
	tail->previous = second;
	tail->data = 30;
	tail->next = NULL;


	displayForward();
	
	return 0;
}
