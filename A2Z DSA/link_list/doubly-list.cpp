#include <iostream>
using namespace std;

struct Node
{
    int val;
    Node *prev;
    Node *next;

    Node(int x, Node *next1, Node *prev1)
    {
        val = x;
        next = next1;
        prev = prev1;
    }
    Node(int x)
    {
        val = x;
        next = nullptr;
        prev = nullptr;
    }
};

Node *convertArryToDLL(int arr[])
{
    Node *head = new Node(arr[0]);
    Node *prev = head;

    for (int i = 1; i < 4; i++)
    {
        Node *temp = new Node(arr[i], nullptr, prev);
        prev->next = temp;
        prev = temp;
    }
    return head;
}

void print(Node *head)
{
    Node *temp = head;
    while (temp)
    {
        cout << temp->val << " ";
        temp = temp->next;
    }
    cout << endl;
}

Node *deleteHead(Node *head)
{
    if (head == NULL || head->next == NULL)
    {
        return NULL;
    }
    Node *prev = head;
    head = head->next;
    head->prev = nullptr;
    prev->next = nullptr;
    delete prev;
    return head;
}

Node *deleteTail(Node *head)
{
    if (head == NULL || head->next == NULL)
    {
        return NULL;
    }

    Node *temp = head;
    while (temp->next != NULL)
    {
        temp = temp->next;
    }

    temp->prev->next = nullptr;
    temp->prev = nullptr;
    delete temp;
    return head;
}

Node *deleteAtPosition(Node *head, int k)
{
    if (head == NULL || head->next == NULL)
    {
        return NULL;
    }

    int count = 0;
    Node *temp = head;
    while (temp != NULL)
    {
        count++;
        if (count == k)
            break;
        temp = temp->next;
    }

    Node *back = temp->prev;
    Node *front = temp->next;

    if (back == NULL && front == NULL)
    {
        delete temp;
        return NULL;
    }
    else if (back == NULL)
    {
        return deleteHead(head);
    }
    else if (front == NULL)
    {
        return deleteTail(head);
    }
    else
    {
        back->next = front;
        front->prev = back;
        temp->prev = nullptr;
        temp->next = nullptr;
        delete temp;
        return head;
    }
}

void deleteNode(Node *temp)
{
    Node *back = temp->prev;
    Node *front = temp->next;

    if (front == NULL)
    {
        back->next = nullptr;
        temp->prev = nullptr;
        delete temp;
    }

    back->next = front;
    front->prev = back;

    temp->next = temp->prev = nullptr;
    delete temp;
}

Node *insertAthead(Node *head, int x)
{
    Node *temp = new Node(x);
    temp->next = head;
    head->prev = temp;
    return temp;
}

Node *insertBeforeTail(Node *head, int x)
{
    Node *temp = head;
    while (temp->next != NULL)
    {
        temp = temp->next;
    }
    Node *back = temp->prev;
    Node *val = new Node(x, temp, back);
    back->next = val;
    temp->prev = val;
    return head;
}

Node *insertAtPosition(Node *head, int k, int x)
{
    if (k == 1)
    {
        return insertAthead(head, x);
    }
    Node *temp = head;
    int count = 0;
    while (temp != NULL)
    {
        count++;
        if (count == k)
            break;
        temp = temp->next;
    }

    Node *back = temp->prev;

    Node *newNode = new Node(x, temp, back);
    back->next = newNode;
    temp->prev = newNode;
    return head;
}

void insertBeforeNode(Node *node, int x)
{
    Node *prev = node->prev;
    Node *newNode = new Node(x, node, prev);
    prev->next = newNode;
    node->prev = newNode;
}

int main(int argc, char const *argv[])
{
    int arr[] = {1, 3, 2, 4};
    Node *head = convertArryToDLL(arr);
    print(head);

    // head = deleteHead(head);
    // head = deleteTail(head);
    // head = deleteAtPosition(head, 2);

    // deleteNode(head->next);

    // head = insertAthead(head, 5);
    // head = insertBeforeTail(head, 10);
    // head = insertAtPosition(head, 4, 7);

    insertBeforeNode(head->next, 100);

    print(head);

    return 0;
}
