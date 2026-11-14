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

ListNode* linkedlist(ListNode* head, int X) {
    ListNode* newnode = new ListNode(X);
        if(head == NULL)
        {
            head = newnode;
            return head;
        }
        ListNode* temp = head;
        while(temp->next != NULL)
        temp = temp->next;
        
        if(temp == head)
        {
            newnode->next = head;
            head->prev = newnode;
            head = newnode;
            return head;
        }

        temp->prev->next = newnode;
        newnode->prev = temp->prev;
        newnode->next = temp;
        temp->prev = newnode;

        return head;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n;
    cin >> n;
    vector<int> arr(n);
    for(int i = 0; i < n; i++) cin >> arr[i];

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

    head = linkedlist(head, x);
    ListNode* temp = head;
    while(temp != NULL)
    {
        cout << temp->data << " ";
        temp = temp->next;
    }
    cout << "\n";

    return 0;
}