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
        else {
            temp->next = newNode;
            temp = newNode;
        }
    }
    return head;
}

void display(Node* head) {
    while (head) {
        cout << head->data << " ";
        head = head->next;
    }
    cout << endl;
}

int main() {
    int n; cin >> n;
    Node* head = createList(n);
    display(head);
}
