#include <iostream>

using namespace std;

class LinkedList {
private:
    // Node structure
    struct Node {
        int data;
        Node* next;
    };

    Node* head;

public:
    // Constructor
    LinkedList() {
        head = NULL;
    }

    // Insert at beginning
    void insertAtBeginning(int value) {
        Node* newNode = new Node();
        newNode->data = value;
        newNode->next = head;
        head = newNode;
    }

    // Display the list
    void display() {
        Node* temp = head;
        while (temp != NULL) {
            cout << temp->data << " -> ";
            temp = temp->next;
        }
        cout << "NULL" << endl;
    }

    // Search an element
    void search(int key) {
        Node* temp = head;
        while (temp != NULL) {
            if (temp->data == key) {
                cout << "Element found: " << key << endl;
                return;
            }
            temp = temp->next;
        }
        cout << "Element not found" << endl;
    }

    // Delete a node by value
    void deleteNode(int key) {
        Node* temp = head;
        Node* prev = NULL;

        // If head node itself holds the key
        if (temp != NULL && temp->data == key) {
            head = temp->next;
            delete temp;
            cout << "Node deleted" << endl;
            return;
        }

        // Search for the key
        while (temp != NULL && temp->data != key) {
            prev = temp;
            temp = temp->next;
        }

        // If key not found
        if (temp == NULL) {
            cout << "Node not found" << endl;
            return;
        }

        prev->next = temp->next;
        delete temp;
        cout << "Node deleted" << endl;
    }

    // Reverse the linked list
    void reverse() {
        Node* prev = NULL;
        Node* current = head;
        Node* next = NULL;

        while (current != NULL) {
            next = current->next;
            current->next = prev;
            prev = current;
            current = next;
        }
        head = prev;
        cout << "Linked list reversed" << endl;
    }
};

// Main function
int main() {
    LinkedList list;

    list.insertAtBeginning(10);
    list.insertAtBeginning(20);
    list.insertAtBeginning(30);

    cout << "Linked List: ";
    list.display();

    list.search(20);

    list.deleteNode(10);
    list.display();

    list.reverse();
    list.display();

    return 0;
}
