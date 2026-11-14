#include <bits/stdc++.h>
using namespace std;

class ListNode {
public:
    int data;
    ListNode* next;
    ListNode* prev;

    ListNode(int x) {
        data = x;
        next = nullptr;
        prev = nullptr;
    }
};

void linkedlist(ListNode* node, int X) {
    ListNode* newnode = new ListNode(X);
        newnode->next = node;
        newnode->prev = node->prev;
        node->prev->next = newnode;
        node->prev = newnode;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n;
    cin >> n;
    vector<int> arr(n);
    for(int i = 0; i < n; i++) cin >> arr[i];

    int node;
    cin >> node;
    int x;
    cin >> x;

    ListNode* head = nullptr;
    if(n > 0) {
        head = new ListNode(arr[0]);
        ListNode* temp = head;

        for(int i = 1; i < n; i++) {
            ListNode* newNode = new ListNode(arr[i]);
            temp->next = newNode;
            newNode->prev = temp;
            temp = newNode;
        }
    }
    ListNode* temp = head;
    while(temp != NULL)
    {
        if(temp->data == node)
        break;
        temp = temp->next;
    }
    if(temp != NULL)
    linkedlist(temp, x);
    
    temp = head;
    while(temp != NULL)
    {
        cout << temp->data << " ";
        temp = temp->next;
    }
    cout << "\n";

    return 0;
}