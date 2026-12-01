#include<iostream>
using namespace std;

class node {
public:
    int data;
    node* next;
    node(int val) {
        data = val;
        next = NULL;
    }
};

void insertatend(node* &head, int val) {
    node* newnode = new node(val);
    if (head == NULL) {
        head = newnode;
        newnode->next = head;
    } else {
        node* temp = head;
        while (temp->next != head) {
            temp = temp->next;
        }
        temp->next = newnode; 
        newnode->next = head;
    }
}

void count(node* head) {
    if (head == NULL) {
        cout << "count of nodes is 0" << endl;
        return;
    }
    node* temp = head;
    int c = 0;
    do {
        c++;
        temp = temp->next;
    } while (temp != head);
    cout << "count of nodes is " << c << endl;
}

void insertinbetween(node* &head, int val, int pos) {
    node* newnode = new node(val);
    if (pos == 1) {
        if (head == NULL) {
            head = newnode;
            newnode->next = head;
        } else {
            node* temp = head;
            while (temp->next != head) {
                temp = temp->next;
            }
            temp->next = newnode;
            newnode->next = head;
            head = newnode;
        }
    } else {
        node* temp = head;
        for (int i = 1; i < pos - 1; i++) {
            temp = temp->next;
        }
        newnode->next = temp->next;
        temp->next = newnode;
    }
}

int main() {
    node* head = NULL;
    insertatend(head, 1);
    insertatend(head, 2);
    insertatend(head, 3);
    insertatend(head, 4);
    insertatend(head, 5);

    node* temp = head;
    do {
        cout << temp->data << " ";
        temp = temp->next;
    } while (temp != head);
    cout << endl;

    count(head);

    insertinbetween(head, 6, 3);
    temp = head;
    do {
        cout << temp->data << " ";
        temp = temp->next;
    } while (temp != head);
    cout << endl;

    return 0;
}
