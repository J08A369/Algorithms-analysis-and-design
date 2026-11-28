
#include <iostream>
using namespace std;

struct Node
{
    int data;
    Node *next;
};

int main()
{
    Node *first = new Node;
    Node *second = new Node;

    first->data = 10;
    first->next = second;

    second->data = 30;
    second->next = NULL;

    // Insert new node
    Node *newNode = new Node;
    newNode->data = 20;

    newNode->next = first->next;
    first->next = newNode;

    Node *temp = first;

    cout << "After Insertion: ";

    while(temp != NULL)
    {
        cout << temp->data << " ";
        temp = temp->next;
    }

    return 0;
}
