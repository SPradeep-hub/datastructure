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

int countNodes(Node* head) {
    int c = 0;
    while (head) { c++; head = head->next; }
    return c;
}

bool search(Node* head, int key) {
    while (head) {
        if (head->data == key) return true;
        head = head->next;
    }
    return false;
}

int main() {
    int n, key; cin >> n;
    Node* head = createList(n);
    cout << countNodes(head) << endl;
    cin >> key;
    cout << (search(head, key) ? "Found" : "Not Found") << endl;
}
