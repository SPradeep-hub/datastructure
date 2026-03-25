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

Node* reverse(Node* head) {
    Node* prev = nullptr, *cur = head, *next;
    while (cur) {
        next = cur->next;
        cur->next = prev;
        prev = cur;
        cur = next;
    }
    return prev;
}

int middle(Node* head) {
    Node* slow = head, *fast = head;
    while (fast && fast->next) {
        slow = slow->next;
        fast = fast->next->next;
    }
    return slow->data;
}

void display(Node* head) {
    while (head) { cout << head->data << " "; head = head->next; }
    cout << endl;
}

int main() {
    int n; cin >> n;
    Node* head = createList(n);
    head = reverse(head);
    display(head);
    cout << middle(head) << endl;
}
