#include<iostream>
using namespace std;
struct Node{
    int data;
    Node* next;
};
void Push(Node*& TOP, int val){
    Node* newNode = new Node();
    newNode->data = val;
    if (TOP==NULL){
        newNode->next = NULL;
        TOP= newNode;
    }
    else{
        newNode->next = TOP;
        TOP= newNode;
    }
}
void Pop(Node*& TOP){
    if(TOP==NULL){
        cout<<"Stack Underflow"<<endl;
        return;
    }
    Node* temp =TOP;
    TOP =TOP->next;
    delete temp;
}
void display(Node* TOP){
    if(TOP==NULL){
        cout<<"Stack is empty"<<endl;
        return;
    }
    Node* temp = TOP;
    while(temp!=NULL){
        cout<<temp->data<<" ";
        temp = temp->next;
    }
    cout<<endl;
}
int main(){
    Node* TOP = NULL;
    int choice, val;
    while(1){
        cout<<"1. Push"<<endl;
        cout<<"2. Pop"<<endl;
        cout<<"3. Display"<<endl;
        cout<<"4. Exit"<<endl;
        cout<<"Enter your choice: ";
        cin>>choice;
        switch(choice){
            case 1:
                cout<<"Enter value to be pushed: ";
                cin>>val;
                Push(TOP, val);
                break;
            case 2:
                Pop(TOP);
                break;
            case 3:
                display(TOP);
                break;
            case 4:
                exit(0);
            default:
                cout<<"Invalid choice"<<endl;
        }
    }
    return 0;
}   

#include<iostream>
using namespace std;
struct Node{
    int data;
    Node* next;
};
class Linearqueue{
    Node* front;
    Node* rear;
    public:
    Linearqueue(){
        front = NULL;
        rear = NULL;
    }
    void Enqueue(int val){
        Node* newNode = new Node();
        newNode->data = val;
        newNode->next = NULL;
        if (rear==NULL){
            front = rear = newNode;
        }
        else{
            rear->next = newNode;
            rear = newNode;
        }
        cout<<val<<" Enqueued"<<endl;
    }
    void dequeue(){
        if(front==NULL){
            cout<<"Queue Underflow"<<endl;
            return;
        }
        Node* temp = front;
        front = front->next;
        if(front==NULL){
            rear = NULL;
        }
        cout<<temp->data<<" Dequeued"<<endl;
        delete temp;

    }
    void display(){
        if(front==NULL){
            cout<<"Queue is empty"<<endl;
            return;
        }
        Node* temp = front;
        while(temp!=NULL){
            cout<<temp->data<<" ";
            temp = temp->next;
        }
        cout<<endl;
    }
};
int main(){
    Linearqueue q;
    int choice, val;
    while(1){
        cout<<"1. Enqueue"<<endl;
        cout<<"2. Dequeue"<<endl;
        cout<<"3. Display"<<endl;
        cout<<"4. Exit"<<endl;
        cout<<"Enter your choice: ";
        cin>>choice;
        switch(choice){
            case 1:
                cout<<"Enter value to be enqueued: ";
                cin>>val;
                q.Enqueue(val);
                break;
            case 2:
                q.dequeue();
                break;
            case 3:
                q.display();
                break;
            case 4:
                exit(0);
            default:
                cout<<"Invalid choice"<<endl;
        }
    }
    return 0;
}

#include <iostream>
using namespace std;

#define MAX 3  

struct Node {
    int data;
    Node* next;
};

class Circularqueue {
    Node* front;
    Node* rear;
    int count;  

public:
    Circularqueue() {
        front = rear = NULL;
        count = 0;
    }

    void Enqueue(int val) {
        if (count == MAX) {
            cout << "Queue Overflow (Max size = " << MAX << ")" << endl;
            return;
        }

        Node* newNode = new Node();
        newNode->data = val;

        if (front == NULL) {
            front = rear = newNode;
            rear->next = front;
        } else {
            rear->next = newNode;
            rear = newNode;
            rear->next = front;
        }

        count++;
        cout << val << " Enqueued" << endl;
    }

    void dequeue() {
        if (front == NULL) {
            cout << "Queue Underflow" << endl;
            return;
        }

        if (front == rear) { 
            cout << front->data << " Dequeued" << endl;
            delete front;
            front = rear = NULL;
        } else {
            Node* temp = front;
            front = front->next;
            rear->next = front;
            cout << temp->data << " Dequeued" << endl;
            delete temp;
        }

        count--;
    }

    void display() {
        if (front == NULL) {
            cout << "Queue is empty" << endl;
            return;
        }

        cout << "Queue elements (size " << count << "/" << MAX << "): ";
        Node* temp = front;
        do {
            if (temp == front && temp == rear) {
                cout << temp->data << " (FRONT & REAR) ";
            } else if (temp == front) {
                cout << temp->data << "(FRONT) ";
            } else if (temp == rear) {
                cout << temp->data << "(REAR) ";
            } else {
                cout << temp->data << " ";
            }
            temp = temp->next;
        } while (temp != front);
        cout << endl;
    }
};

int main() {
    Circularqueue q;
    int choice, val;

    while (1) {
        cout << "\n1. Enqueue\n2. Dequeue\n3. Display\n4. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Enter value to be enqueued: ";
                cin >> val;
                q.Enqueue(val);
                break;
            case 2:
                q.dequeue();
                break;
            case 3:
                q.display();
                break;
            case 4:
                exit(0);
            default:
                cout << "Invalid choice" << endl;
        }
    }
    return 0;
}
