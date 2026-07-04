#include <iostream>
using namespace std;

const int MAX = 100;
int stack[MAX];
int top = -1;

// Push Operation
// Time Complexity: O(1)
// Space Complexity: O(1)
void push(int value)
{
    if (top == MAX - 1)
    {
        cout << "Stack Overflow!\n";
        return;
    }

    stack[++top] = value;
    cout << "Element pushed successfully.\n";
}

// Pop Operation
// Time Complexity: O(1)
// Space Complexity: O(1)
void pop()
{
    if (top == -1)
    {
        cout << "Stack Underflow!\n";
        return;
    }

    cout << "Deleted element: " << stack[top] << endl;
    top--;
}

// Search Operation
// Time Complexity: O(n)
// Space Complexity: O(1)
void search(int value)
{
    for (int i = top; i >= 0; i--)
    {
        if (stack[i] == value)
        {
            cout << "Element found at position " << i << endl;
            return;
        }
    }

    cout << "Element not found.\n";
}

// Display Operation
// Time Complexity: O(n)
// Space Complexity: O(1)
void display()
{
    if (top == -1)
    {
        cout << "Stack is empty.\n";
        return;
    }

    cout << "Stack elements are:\n";

    for (int i = top; i >= 0; i--)
    {
        cout << stack[i] << endl;
    }
}

// Driver Program
int main()
{
    int choice, value;

    do
    {
        cout << "\n===== Stack Menu =====\n";
        cout << "1. Push\n";
        cout << "2. Pop\n";
        cout << "3. Search\n";
        cout << "4. Display\n";
        cout << "5. Exit\n";

        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            cout << "Enter value to push: ";
            cin >> value;
            push(value);
            break;

        case 2:
            pop();
            break;

        case 3:
            cout << "Enter value to search: ";
            cin >> value;
            search(value);
            break;

        case 4:
            display();
            break;

        case 5:
            cout << "Exiting Program...\n";
            break;

        default:
            cout << "Invalid Choice!\n";
        }

    } while (choice != 5);

    return 0;
}