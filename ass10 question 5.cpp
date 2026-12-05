#include <iostream>
#include <unordered_set>
using namespace std;

struct Node {
    int data;
    Node* next;

    Node(int value) {
        data = value;
        next = NULL;
    }
};

bool detectLoop(Node* head) {
    unordered_set<Node*> visited;

    while (head != NULL) {
        if (visited.count(head))
            return true;

        visited.insert(head);
        head = head->next;
    }

    return false;
}

int main() {
    Node* head = new Node(1);
    head->next = new Node(2);
    head->next->next = new Node(3);
    head->next->next->next = new Node(4);

    // Create a loop from node 4 to node 2
    head->next->next->next->next = head->next;

    if (detectLoop(head))
        cout << "true";
    else
        cout << "false";

    // Break the loop before deleting nodes
    head->next->next->next->next = NULL;

    while (head != NULL) {
        Node* temp = head;
        head = head->next;
        delete temp;
    }

    return 0;
}
