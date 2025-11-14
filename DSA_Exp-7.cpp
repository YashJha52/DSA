#include<iostream>
using namespace std;
#include<iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
    Node* prev;
};

Node* head = NULL;

void insertion_at_begin() {
    Node* newnode = new Node();
    newnode->prev = NULL;
    cout << "Enter data: ";
    cin >> newnode->data;
    if (head == NULL) {
        newnode->next = NULL;
        head = newnode;
    } else {
        newnode->next = head;
        head->prev = newnode;
        head = newnode;
    }
}

void insert_at_end() {
    Node* newnode = new Node();
    newnode->next = NULL;
    cout << "Enter data: ";
    cin >> newnode->data;
    if (head == NULL) {
        newnode->prev = NULL;
        head = newnode;
    } else {
        Node* temp = head;
        while (temp->next != NULL) {
            temp = temp->next;
        }
        temp->next = newnode;
        newnode->prev = temp;
    }
}

void insert_at_position(int pos) {
    Node* newnode = new Node();
    cout << "Enter data: ";
    cin >> newnode->data;
    if (pos == 1) {
        insertion_at_begin();
    } else {
        Node* temp = head;
        for (int i = 1; i < pos - 1; i++) {
            if (temp == NULL) {
                cout << "Position out of bounds" << endl;
                return;
            }
            temp = temp->next;
        }
        if (temp == NULL) {
            cout << "Position out of bounds" << endl;
            return;
        }
        newnode->next = temp->next;
        newnode->prev = temp;
        if (temp->next != NULL)
            temp->next->prev = newnode;
        temp->next = newnode;
    }
}

void delete_at_begin() {
    if (head == NULL) {
        cout << "List is empty" << endl;
    } else {
        Node* temp = head;
        if (head->next == NULL) {
            head = NULL;
            delete temp;
        } else {
            head = head->next;
            head->prev = NULL;
            delete temp;
        }
    }
}

void delete_at_end() {
    if (head == NULL) {
        cout << "List is empty" << endl;
        return;
    }
    Node* temp = head;
    if (temp->next == NULL) {
        head = NULL;
        delete temp;
    } else {
        while (temp->next != NULL) {
            temp = temp->next;
        }
        temp->prev->next = NULL;
        delete temp;
    }
}

void delete_position(int pos) {
    if (head == NULL) {
        cout << "List is empty" << endl;
        return;
    }

    Node* temp = head;
    int count = 1;
    while (temp != NULL && count < pos) {
        temp = temp->next;
        count++;
    }

    if (temp == NULL) {
        cout << "Position not found" << endl;
        return;
    }

    if (temp->prev == NULL && temp->next == NULL) {
        head = NULL;
        delete temp;
    } else if (temp->prev == NULL) {
        head = temp->next;
        head->prev = NULL;
        delete temp;
    } else if (temp->next == NULL) {
        temp->prev->next = NULL;
        delete temp;
    } else {
        temp->prev->next = temp->next;
        temp->next->prev = temp->prev;
        delete temp;
    }
}

void display() {
    Node* temp = head;
    if (head == NULL) {
        cout << "List is empty" << endl;
    } else {
        while (temp != NULL) {
            cout << temp->data << " ";
            temp = temp->next;
        }
        cout << endl;
    }
}

int main() {
    int choice, position;
    while (1) {
        cout << "1.Insert at begin" << endl;
        cout << "2.Insert at end" << endl;
        cout << "3.Insert at position" << endl;
        cout << "4.Delete at begin" << endl;
        cout << "5.Delete at end" << endl;
        cout << "6.Delete at position" << endl;
        cout << "7.Display" << endl;
        cout << "8.Exit" << endl;
        cout << "Enter your choice: ";
        cin >> choice;
        switch (choice) {
            case 1:
                insertion_at_begin();
                break;
            case 2:
                insert_at_end();
                break;
            case 3:
                cout << "Enter position: ";
                cin >> position;
                insert_at_position(position);
                break;
            case 4:
                delete_at_begin();
                break;
            case 5:
                delete_at_end();
                break;
            case 6:
                cout << "Enter position: ";
                cin >> position;
                delete_position(position);
                break;
            case 7:
                display();
                break;
            case 8:
                exit(0);
            default:
                cout << "Invalid choice" << endl;
        }
    }
    return 0;
}