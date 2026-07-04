#include <iostream>
using namespace std;

// Node structure
struct Node
{
    int data;
    Node *next;
};

// Head pointer
Node *head = NULL;

// Insert at End
// Time Complexity: O(n)
// Space Complexity: O(1)
void insertNode(int value)
{
    Node *newNode = new Node;
    newNode->data = value;
    newNode->next = NULL;

    if (head == NULL)
    {
        head = newNode;
    }
    else
    {
        Node *temp = head;
        while (temp->next != NULL)
        {
            temp = temp->next;
        }
        temp->next = newNode;
    }

    cout << "Node inserted successfully.\n";
}

// Delete a Node
// Time Complexity: O(n)
// Space Complexity: O(1)
void deleteNode(int value)
{
    if (head == NULL)
    {
        cout << "Linked List is empty.\n";
        return;
    }

    if (head->data == value)
    {
        Node *temp = head;
        head = head->next;
        delete temp;
        cout << "Node deleted successfully.\n";
        return;
    }

    Node *current = head;
    Node *previous = NULL;

    while (current != NULL && current->data != value)
    {
        previous = current;
        current = current->next;
    }

    if (current == NULL)
    {
        cout << "Element not found.\n";
        return;
    }

    previous->next = current->next;
    delete current;

    cout << "Node deleted successfully.\n";
}

// Search Node
// Time Complexity: O(n)
// Space Complexity: O(1)
void searchNode(int value)
{
    Node *temp = head;
    int position = 1;

    while (temp != NULL)
    {
        if (temp->data == value)
        {
            cout << "Element found at position " << position << endl;
            return;
        }
        temp = temp->next;
        position++;
    }

    cout << "Element not found.\n";
}

// Display Linked List
// Time Complexity: O(n)
// Space Complexity: O(1)
void display()
{
    if (head == NULL)
    {
        cout << "Linked List is empty.\n";
        return;
    }

    Node *temp = head;

    cout << "Linked List: ";

    while (temp != NULL)
    {
        cout << temp->data << " -> ";
        temp = temp->next;
    }

    cout << "NULL\n";
}

// Driver Program
int main()
{
    int choice, value;

    do
    {
        cout << "\n===== Linked List Menu =====\n";
        cout << "1. Insert\n";
        cout << "2. Delete\n";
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
            insertNode(value);
            break;

        case 2:
            cout << "Enter value to delete: ";
            cin >> value;
            deleteNode(value);
            break;

        case 3:
            cout << "Enter value to search: ";
            cin >> value;
            searchNode(value);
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