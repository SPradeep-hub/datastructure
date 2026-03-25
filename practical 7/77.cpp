#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* prev;
    Node* next;
};

Node* insertBeg(Node* head, int x) {
    Node* newNode = new Node();
    newNode->data = x;
    newNode->prev = nullptr;
    newNode->next = head;
    if (head) head->prev = newNode;
    return newNode;
}

Node* insertEnd(Node* head, int x) {
    Node* newNode = new Node();
    newNode->data = x;
    newNode->next = nullptr;
    if (!head) { newNode->prev = nullptr; return newNode; }
    Node* temp = head;
    while (temp->next) temp = temp->next;
    temp->next = newNode;
    newNode->prev = temp;
    return head;
}

Node* insertPos(Node* head, int pos, int x) {
    if (pos == 1) return insertBeg(head, x);
    Node* temp = head;
    for (int i = 1; temp && i < pos - 1; i++) temp = temp->next;
    if (!temp) return head;
    Node* newNode = new Node();
    newNode->data = x;
    newNode->next = temp->next;
    newNode->prev = temp;
    if (temp->next) temp->next->prev = newNode;
    temp->next = newNode;
    return head;
}

Node* delBeg(Node* head) {
    if (!head) return nullptr;
    Node* temp = head;
    head = head->next;
    if (head) head->prev = nullptr;
    delete temp;
    return head;
}

Node* delEnd(Node* head) {
    if (!head) return nullptr;
    if (!head->next) { delete head; return nullptr; }
    Node* temp = head;
    while (temp->next) temp = temp->next;
    temp->prev->next = nullptr;
    delete temp;
    return head;
}

Node* delPos(Node* head, int pos) {
    if (pos == 1) return delBeg(head);
    Node* temp = head;
    for (int i = 1; temp && i < pos; i++) temp = temp->next;
    if (!temp) return head;
    if (temp->next) temp->next->prev = temp->prev;
    temp->prev->next = temp->next;
    delete temp;
    return head;
}

void display(Node* head) {
    while (head) { cout << head->data << " "; head = head->next; }
    cout << endl;
}

int main() {
    Node* head = nullptr;
    int n, x, pos; 
    cin >> n;
    for (int i = 0; i < n; i++) { cin >> x; head = insertEnd(head, x); }
    display(head);
    cin >> x; head = insertBeg(head, x); display(head);
    cin >> x; head = insertEnd(head, x); display(head);
    cin >> pos >> x; head = insertPos(head, pos, x); display(head);
    head = delBeg(head); display(head);
    head = delEnd(head); display(head);
    cin >> pos; head = delPos(head, pos); display(head);
}
