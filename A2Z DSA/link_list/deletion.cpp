#include <iostream>
using namespace std;

struct Node
{
    int val;
    Node *next;

    Node(int x)
    {
        val = x;
    }
};

Node *insertAtLast(Node *head, int x)
{
    Node *temp = head;
    while (temp->next != nullptr)
    {
        temp = temp->next;
    }

    Node *el = new Node(x);
    temp->next = el;
    return head;
}

Node *insertAtPosition(Node *head, int k, int x)
{
    if (k == 1)
    {
        Node *temp = new Node(x);
        temp->next = head;
        return temp;
    }
    Node *temp = head;
    int count = 0;

    while (temp != nullptr)
    {
        count++;
        if (count == k - 1)
        {
            Node *n = new Node(x);
            n->next = temp->next;
            temp->next = n;
            break;
        }
        temp = temp->next;
    }
    return head;
}

Node *insertBeforeValue(Node *head, int val, int x)
{
    if (head->val == val)
    {
        Node *n = new Node(x);
        n->next = head;
        return n;
    }

    Node *temp = head;
    while (temp->next != nullptr)
    {
        if (temp->next->val == val)
        {
            Node *el = new Node(x);
            el->next = temp->next;
            temp->next = el;
            break;
        }
        temp = temp->next;
    }
    return head;
}

int main(int argc, char const *argv[])
{

    Node *x = new Node(10);
    Node *y = new Node(20);
    x->next = y;

    Node *z = new Node(30);
    y->next = z;

    Node *temp = x;
    while (temp)
    {
        cout << temp->val << " ";
        temp = temp->next;
    }
    cout << "Before insertion" << endl;

    // temp = insertAtLast(x, 40);
    // temp = insertAtPosition(x, 2, 40);

    temp = insertBeforeValue(x, 20, 7);

    while (temp)
    {
        cout << temp->val << " ";
        temp = temp->next;
    }
    cout << endl;

    return 0;
}