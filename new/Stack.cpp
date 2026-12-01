#include <iostream>
using namespace std;

class stack {
    int *arr;
    int top;
    int capacity;

public:
  
    stack(int cap) {
        capacity = cap;
      arr = new int[capacity];
        top = -1;
    }
    void push(int x) {
        if (isfull()) {
            cout << "no space" << endl;
            return;
        }
        arr[++top] = x;
    }
    void pop() {
        if (isempty()) {
            cout << "empty" << endl;
            return;
        }
        top--;
    }
    int peek() {
        if (isempty()) {
            cout << "empty!" << endl;
            return -1;
        }
        return arr[top];
    }
    int size() {
        return top + 1;
    }
    int gettop() {
        return top;
    }
    bool isempty() {
        return top == -1;
    }
    bool isfull() {
        return top == capacity - 1;
    }
    void display() {
        if (isempty()) {
            cout << "empty!" << endl;
            return;
        }
        for (int i = top; i >= 0; i--) {
            cout << arr[i] << " ";
        }
        cout << endl;
    }
};

int main() {
int size;
cout<<"enter the capacity of stack";
cin>>size;
    stack s(size);
    int x;
    cout<<"enter the elements of stack";
    for(int i=0;i<size-1;i++)
{
int x;
cout<<"enter a nums";
cin>>x;
s.push(x);
}
    s.display();
    cout<<"peek = "<<s.peek()<<endl;
    cout<<"size = "<<s.size()<<endl;
}

