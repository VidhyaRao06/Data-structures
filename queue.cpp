#include <iostream>
using namespace std;

const int MAX = 100;

int queue[MAX];
int front = -1;
int rear = -1;

// Enqueue Operation
// Time Complexity: O(1)
// Space Complexity: O(1)
void enqueue(int value)
{
    if (rear == MAX - 1)
    {
        cout << "Queue Overflow!\n";
        return;
    }

    if (front == -1)
        front = 0;

    rear++;
    queue[rear] = value;

    cout << "Element inserted successfully.\n";
}

// Dequeue Operation
// Time Complexity: O(1)
// Space Complexity: O(1)
void dequeue()
{
    if (front == -1 || front > rear)
    {
        cout << "Queue Underflow!\n";
        return;
    }

    cout << "Deleted element: " << queue[front] << endl;
    front++;

    if (front > rear)
    {
        front = -1;
        rear = -1;
    }
}

// Search Operation
// Time Complexity: O(n)
// Space Complexity: O(1)
void search(int value)
{
    if (front == -1)
    {
        cout << "Queue is empty.\n";
        return;
    }

    for (int i = front; i <= rear; i++)
    {
        if (queue[i] == value)
        {
            cout << "Element found at position " << i - front + 1 << endl;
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
    if (front == -1)
    {
        cout << "Queue is empty.\n";
        return;
    }

    cout << "Queue elements are: ";

    for (int i = front; i <= rear; i++)
    {
        cout << queue[i] << " ";
    }

    cout << endl;
}

// Driver Program
int main()
{
    int choice, value;

    do
    {
        cout << "\n===== Queue Menu =====\n";
        cout << "1. Enqueue\n";
        cout << "2. Dequeue\n";
        cout << "3. Search\n";
        cout << "4. Display\n";
        cout << "5. Exit\n";

        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            cout << "Enter value to insert: ";
            cin >> value;
            enqueue(value);
            break;

        case 2:
            dequeue();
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