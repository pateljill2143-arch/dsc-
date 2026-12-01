#include <iostream>
using namespace std;

class Node
{
public:
    int Data;
    Node* next;

    Node(int value)
    {
        Data = value;
        next = NULL;
    }
};

class LinkedList
{
public:
    Node* head;

    LinkedList()
    {
        head = NULL;
    }

    void insert(int value)
    {
        Node* newnode = new Node(value);

        if(head == NULL)
        {
            head = newnode;
            return;
        }

        Node* temp = head;

        while(temp->next != NULL)
        {
            temp = temp->next;
        }

        temp->next = newnode;
    }

    void display()
    {
        Node* temp = head;

        while(temp != NULL)
        {
            cout << temp->Data << " --> ";
            temp = temp->next;
        }

        cout << "NULL" << endl;
    }
};

LinkedList merge(LinkedList &list1, LinkedList &list2)
{
    LinkedList list3;


    if(list1.head == NULL)
    {
        list3.head = list2.head;
        return list3;
    }
    if(list2.head == NULL)
    {
        list3.head = list1.head;
        return list3;
    }


    list3.head = list1.head;

    Node* temp = list3.head;

    while(temp->next != NULL)   
    {
        temp = temp->next;
    }

    temp->next = list2.head;

    return list3;
}


int main()
{
    LinkedList list1;
    LinkedList list2;
    LinkedList list3;

    int n;

    cout <<  "enter the size of lists";
    cin >> n;

    cout << "enter elements of lsot1";

    for(int i = 0; i < n; i++)
    {
        int value;
        cin >> value;

        list1.insert(value);
    }

    cout << "enter elements of list2:";

    for(int i = 0; i < n; i++)
    {
        int value;
        cin >> value;

        list2.insert(value);
    }
    list3 = merge(list1, list2);

    cout << "after merging ";
    list3.display();

    return 0;
};