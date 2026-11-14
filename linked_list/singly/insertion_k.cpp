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
    ListNode(int x, ListNode* add) {
        data = x;
        next = add;
    }
};

ListNode* linkedlist(ListNode* head, int X, int k) {
        ListNode* newnode = new ListNode(X);
            ListNode* temp = head;
            if(k==1)
            {
                newnode->next = head;
                head = newnode;
                return head;
            }
            k-=2;
            while(k--)
            {
                temp = temp->next;
            }
            newnode->next = temp->next;
            temp->next = newnode;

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

    head = linkedlist(head, x, k);
     ListNode* temp = head;
        
    while(temp != NULL)
        {
            cout << temp->data << " ";
            temp = temp->next;
        }
    cout << "\n";
    return 0;
}