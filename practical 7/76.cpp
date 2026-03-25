#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};

Node* createList(int n) {
    Node* head = nullptr, *temp = nullptr, *newNode;
    for (int i = 0; i < n; i++) {
        newNode = new Node();
        cin >> newNode->data;
        newNode->next = nullptr;
        if (!head) head = temp = newNode;
        else { temp->next = newNode; temp = newNode; }
    }
    return head;
}

void sortList(Node* head) {
    for (Node* i = head; i; i = i->next)
        for (Node* j = i->next; j; j = j->next)
            if (i->data > j->data) swap(i->data, j->data);
}

void removeDup(Node* head) {
    Node* cur = head;
    while (cur && cur->next) {
        if (cur->data == cur->next->data) {
            Node* temp = cur->next;
            cur->next = temp->next;
            delete temp;
        } else cur = cur->next;
    }
}

void display(Node* head) {
    while (head) { cout << head->data << " "; head = head->next; }
    cout << endl;
}

int main() {
    int n; cin >> n;
    Node* head = createList(n);
    sortList(head);
    removeDup(head);
    display(head);
}
