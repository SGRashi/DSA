#include <bits/stdc++.h>
using namespace std;

class ListNode {
public:
    int data;
    ListNode* next;

    ListNode(int x) {
        data = x;
        next = nullptr;
    }
};

ListNode* linkedlist(ListNode* head, int k) {
        if (head == NULL || k <= 0)
            return head;

            if(k == 1)
            {
                ListNode* temp = head;
                head = head->next;
                delete temp;
                return head;
            }
            ListNode* temp = head;
            ListNode* t;
            while(--k)
            {
                if(temp == NULL)
                return head;
                t = temp;
                temp = temp->next;
            }
            t->next = temp->next;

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
        temp->next = new ListNode(arr[i]);
        temp = temp->next;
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