#include<iostream>
using namespace std;

class Node
{
public:
    int data;
    Node* next;

    Node(int value)
    {
        data = value;
        next = NULL;
    }
};

int main()
{
    Node* head1 = NULL;
    Node* head2 = NULL;
    Node* head3 = NULL;

    int n;

    cout << "Enter size: ";
    cin >> n;

    cout << "Enter List 1:\n";

    for(int i = 0; i < n; i++)
    {
        int value;
        cin >> value;

        Node* newnode = new Node(value);

        if(head1 == NULL)
        {
            head1 = newnode;
        }
        else
        {
            Node* temp = head1;

            while(temp->next != NULL)
            {
                temp = temp->next;
            }

            temp->next = newnode;
        }
    }

    cout << "Enter List 2:\n";

    for(int i = 0; i < n; i++)
    {
        int value;
        cin >> value;

        Node* newnode = new Node(value);

        if(head2 == NULL)
        {
            head2 = newnode;
        }
        else
        {
            Node* temp = head2;

            while(temp->next != NULL)
            {
                temp = temp->next;
            }

            temp->next = newnode;
        }
    }

    Node* temp1 = head1;
    Node* temp2 = head2;

    while(temp1 != NULL && temp2 != NULL)
    {
        Node* newnode = new Node(temp1->data + temp2->data);

        if(head3 == NULL)
        {
            head3 = newnode;
        }
        else
        {
            Node* temp3 = head3;

            while(temp3->next != NULL)
            {
                temp3 = temp3->next;
            }

            temp3->next = newnode;
        }

        temp1 = temp1->next;
        temp2 = temp2->next;
    }

    cout << "list 1";

    Node* temp = head1;

    while(temp != NULL)
    {
        cout << temp->data << " --> ";
        temp = temp->next;
    }

    cout << "null";

    cout << "list 2: ";

    temp = head2;

    while(temp != NULL)
    {
        cout << temp->data << " --> ";
        temp = temp->next;
    }

    cout << "null";

    cout << "list 3: ";

    temp = head3;

    while(temp != NULL)
    {
        cout << temp->data << " --> ";
        temp = temp->next;
    }

    cout << "null";

    return 0;
}