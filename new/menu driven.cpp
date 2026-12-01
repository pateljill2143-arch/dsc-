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

class linkedlist
{
private:
    Node* head;

public:

    linkedlist()
    {
        head = NULL;
    }

    void insertatbeginning(int value)
    {
        Node* newnode = new Node(value);
        newnode->next = head;
        head = newnode;
        cout << "Inserted node successfully\n";
    }

    void display()
    {
        Node* temp = head;

        if(temp == NULL)
        {
            cout << "Head is NULL";
            return;
        }

        while(temp != NULL)
        {
            cout << temp->Data << " --> ";
            temp = temp->next;
        }

        cout << endl;
    }

    void count()
    {
        Node* temp = head;
        int count = 0;

        while(temp != NULL)
        {
            count++;
            temp = temp->next;
        }

        cout << "Total nodes: " << count << endl;
    }

    void sreach()
    {
        cout << "Enter the value to search: ";

        int value;
        cin >> value;

        Node* temp = head;

        while(temp != NULL)
        {
            if(temp->Data == value)
            {
                cout << "Value found\n";
                return;
            }

            temp = temp->next;
        }

        cout << "Value not found\n";
    }

    void counteven()
    {
        Node* temp = head;
        int count = 0;

        while(temp != NULL)
        {
            if(temp->Data % 2 == 0)
            {
                count++;
            }

            temp = temp->next;
        }

        cout << "Count of even numbers: " << count << endl;
    }

    void countodd()
    {
        Node* temp = head;
        int count = 0;

        while(temp != NULL)
        {
            if(temp->Data % 2 != 0)
            {
                count++;
            }

            temp = temp->next;
        }

        cout << "Count of odd numbers: " << count << endl;
    }

    void countsreach()
    {
        cout << "e        nter the value to search: ";

        int value;
        cin >> value;

        Node* temp = head;
        int count = 0;

        while(temp != NULL)
        {
            if(temp->Data == value)
            {
                count++;
            }

            temp = temp->next;
        }

        cout << "no.  of occurrences: " << count << endl;
    }

    void addition()
    {
        Node* temp = head;
        int sum = 0;

        while(temp != NULL)
        {
            sum += temp->Data;
            temp = temp->next;
        }

        cout << "sum of elements: " << sum << endl;
    }

    void update_value(int pos, int new_val)
    {
        Node* temp = head;
        int c = 0;

        while(temp != NULL && c != pos)
        {
            temp = temp->next;
            c++;
        }

        if(temp != NULL)
        {
            temp->Data = new_val;
            cout << "value updated";
        }
        else
        {
            cout << "not found";
        }
    }

    void insert_at_between(int pos, int value)
    {
        int c = 0;

        Node* temp = head;
        Node* newnode = new Node(value);

        while(c != pos - 1)
        {
            temp = temp->next;
            c++;
        }

        newnode->next = temp->next;
        temp->next = newnode;
    }

    void delete_at_between(int pos)
    {
        int c = 0;

        Node* temp = head;

        while(c != pos - 1)
        {
            temp = temp->next;
            c++;
        }

        Node* del = temp->next;

        temp->next = temp->next->next;

        delete del;
    }
};

int main()
{
    linkedlist list;

    int n;

    cout << "Enter size of linked list: ";
    cin >> n;
    for(int i = 0; i < n; i++)
    {
        int value;

        cout << "enter element";
        cin >> value;

        list.insertatbeginning(value);
    }

    cout << "Linked List: ";
    list.display();

    int choice;
    cout << "1.  Insert at beginning\n";
    cout << "2.  Display\n";
    cout << "3.  Count nodes\n";
    cout << "4.  Search value\n";
    cout << "5.  Count even numbers\n";
    cout << "6.  Count odd numbers\n";
    cout << "7.  Count occurrences\n";
    cout << "8.  Addition of all elements\n";
    cout << "9.  Insert at between\n";
    cout << "10. Delete at between\n";
    cout << "11. Update value\n";
    cout << "0.  Exit\n";

    cout << "Enter your choice: ";
    cin >> choice;

    switch(choice)
    {
        case 1:
        {
            int value;

            cout << "Enter value: ";
            cin >> value;

            list.insertatbeginning(value);

            break;
        }

        case 2:
        {
            cout << "Linked List: ";
            list.display();

            break;
        }

        case 3:
        {
            list.count();

            break;
        }

        case 4:
        {
            list.sreach();

            break;
        }

        case 5:
        {
            list.counteven();

            break;
        }

        case 6:
        {
            list.countodd();

            break;
        }

        case 7:
        {
            list.countsreach();

            break;
        }

        case 8:
        {
            list.addition();

            break;
        }

        case 9:
        {
            int pos;
            int value;

            cout << "enter the position to insert: ";
            cin >> pos;


            cout << "enter the value to insert: ";
            cin >> value;

            list.insert_at_between(pos, value);

            cout << "after insertion: ";
            list.display();

            break;
        }

        case 10:
        {
            int pos;

            cout << "Enter the position to delete: ";
            cin >> pos;

            list.delete_at_between(pos);

            cout << "After deletion: ";
            list.display();

            break;
        }

        case 11:
        {
            int pos;
            int new_val;

            cout << "Enter the position: ";
            cin >> pos;

            cout << "Enter the new value: ";
            cin >> new_val;

            list.update_value(pos, new_val);

            cout << "After updating: ";
            list.display();

            break;
        }

        case 0:
        {
            cout << "Program terminated.\n";

            break;
        }

        default:
        {
            cout << "Invalid choice!\n";

            break;
        }
    }

    return 0;
}