#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};

void insertBeg(Node*& head, int x) {
    Node* newNode = new Node();
    newNode->data = x;
    newNode->next = head;
    head = newNode;
}

void insertEnd(Node*& head, int x) {
    Node* newNode = new Node();
    newNode->data = x;
    newNode->next = nullptr;
    if (!head) head = newNode;
    else {
        Node* temp = head;
        while (temp->next) temp = temp->next;
        temp->next = newNode;
    }
}

void insertPos(Node*& head, int pos, int x) {
    Node* newNode = new Node();
    newNode->data = x;
    if (pos == 1) {
        newNode->next = head;
        head = newNode;
        return;
    }
    Node* temp = head;
    for (int i = 1; temp && i < pos - 1; i++) temp = temp->next;
    if (!temp) return;
    newNode->next = temp->next;
    temp->next = newNode;
}

void display(Node* head) {
    while (head) {
        cout << head->data << " ";
        head = head->next;
    }
    cout << endl;
}

int main() {
    Node* head = nullptr;
    int n, x, pos; 
    cin >> n;
    for (int i = 0; i < n; i++) {
        cin >> x;
        insertEnd(head, x);
    }
    display(head);
    cin >> x; insertBeg(head, x); display(head);
    cin >> x; insertEnd(head, x); display(head);
    cin >> pos >> x; insertPos(head, pos, x); display(head);
}
