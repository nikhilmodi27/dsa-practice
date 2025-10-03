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

Node *deleteHead(Node *head)
{
    Node *temp = head;
    head = head->next;
    delete temp;
    return head;
}

Node *deleteLast(Node *head)
{
    if (head->next == nullptr)
    {
        delete head;
        return nullptr;
    }

    Node *temp = head;
    while (temp->next->next != nullptr)
    {
        temp = temp->next;
    }
    delete temp->next;
    temp->next = nullptr;

    return head;
}

Node *deleteAtPosition(Node *head, int k)
{
    if (k == 1)
    {
        Node *temp = head;
        head = head->next;
        delete temp;
        return head;
    }

    int count = 0;
    Node *temp = head, *prev = nullptr;
    while (temp != nullptr)
    {
        count++;
        if (count == k)
        {
            prev->next = prev->next->next;
            delete temp;
            break;
        }
        prev = temp;
        temp = temp->next;
    }
    return head;
}

Node *deleteValue(Node *head, int k)
{
    if (head->val == k)
    {
        Node *temp = head;
        head = head->next;
        delete temp;
        return head;
    }

    Node *temp = head, *prev = nullptr;
    while (temp != nullptr)
    {
        if (temp->val == k)
        {
            prev->next = prev->next->next;
            delete temp;
            break;
        }
        prev = temp;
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
    cout << "Before deletion" << endl;

    // temp = deleteHead(x);

    // temp = deleteLast(x);

    // int k = 3;
    // temp = deleteAtPosition(x, k);

    temp = deleteValue(x, 20);

    while (temp)
    {
        cout << temp->val << " ";
        temp = temp->next;
    }
    cout << endl;

    return 0;
}
