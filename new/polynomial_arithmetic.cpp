#include <iostream>
using namespace std;

class Node {
public:
    int coff, expo;
    Node* next;
    Node(int c, int e) {
        coff = c;
        expo = e;
        next = NULL;
    }
};

void insertatend(Node* &head, int c, int e) {
    Node* newnode = new Node(c, e);
    if (head == NULL) {
        head = newnode;
    } else {
        Node* temp = head;
        while (temp->next != NULL) {
            temp = temp->next;
        }
        temp->next = newnode;
    }
}


void display(Node* head) {
    Node* temp = head;
    while (temp != NULL) {
        cout << temp->coff << "x^" << temp->expo;
        if (temp->next != NULL && temp->next->coff >= 0) {
            cout << "+";
        }
        temp = temp->next;
    }
    cout << endl;
}
 
void add(Node* poly1, Node* poly2) {
    Node* result = NULL;
    Node* p1 = poly1;
    Node* p2 = poly2;

    while (p1 != NULL && p2 != NULL) {
        if (p1->expo > p2->expo) {
            insertatend(result, p1->coff, p1->expo);
            p1 =  p1->next;
        } else if (p1->expo < p2->expo) {
            insertatend(result, p2->coff, p2->expo);
            p2 = p2->next;
        } else {
            int sum = p1->coff + p2->coff;
            if (sum != 0) {
                insertatend(result, sum, p1->expo);
            }
            p1 = p1->next;
            p2 = p2->next;
        }
    }

    while (p1 != NULL) {
        insertatend(result, p1->coff, p1->expo);
        p1 = p1->next;
    }

    while (p2 != NULL) {
        insertatend(result, p2->coff, p2->expo);
        p2 = p2->next;
    }

    display(result);
    
}
   
int main() {
    Node* poly1 = NULL;
    Node* poly2 = NULL;

    insertatend(poly1, 5,4);
    insertatend(poly1, 3,2);
    insertatend(poly1, 2,1);
    insertatend(poly1, 5,0);

    insertatend(poly2, 3, 3);
    insertatend(poly2, 4, 2);

    display(poly1);
    display(poly2);
    add(poly1, poly2);
}
