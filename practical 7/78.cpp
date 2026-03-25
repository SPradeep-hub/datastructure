#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* prev;
    Node* next;
};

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

bool isPalindrome(Node* head) {
    if (!head) return true;
    Node* tail = head;
    while (tail->next) tail = tail->next;
    while (head != tail && tail->next != head) {
        if (head->data != tail->data) return false;
        head = head->next;
        tail = tail->prev;
    }
    return true;
}

int main() {
    Node* head = nullptr;
    int n, x; cin >> n;
    for (int i = 0; i < n; i++) { cin >> x; head = insertEnd(head, x); }
    cout << (isPalindrome(head) ? "Yes" : "No") << endl;
}
