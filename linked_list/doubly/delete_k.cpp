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

ListNode* linkedlist(ListNode* head, int k) {
    if(head == NULL)
        return head;
        ListNode* temp = head;
        if(k==1)
        {
           head = head->next;
           if(head != NULL)
           head->prev = NULL;
           delete temp;
           return head; 
        }
        while(--k && temp != NULL)
        {
            temp=temp->next;
        }
        if(temp == NULL)
        return head;
        
        temp->prev->next = temp->next;
        if(temp->next != NULL)
        temp->next->prev = temp->prev;
        delete temp;
        
        return head;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n;
    cin >> n;
    vector<int> arr(n);
    for(int i = 0; i < n; i++) cin >> arr[i];
    int k;
    cin >> k;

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

    head = linkedlist(head, k);
    ListNode* temp = head;
    while(temp != NULL)
    {
        cout << temp->data << " ";
        temp = temp->next;
    }
    cout << "\n";


    return 0;
}