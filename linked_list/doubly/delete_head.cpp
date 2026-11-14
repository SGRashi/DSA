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

ListNode* linkedlist(ListNode* head) {
    if(head == NULL)
        return NULL;
        if(head->next == NULL)
        {
            delete head;
            return NULL;
        }
        head->next->prev = NULL;
        ListNode* t = head;
        head = head->next;

        delete t;
        return head;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n;
    cin >> n;
    vector<int> arr(n);
    for(int i = 0; i < n; i++) cin >> arr[i];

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

    head = linkedlist(head);

    ListNode* temp = head;
    while(temp != NULL)
    {
        cout << temp->data << " ";
        temp = temp->next;
    }
    cout << "\n";

    return 0;
}