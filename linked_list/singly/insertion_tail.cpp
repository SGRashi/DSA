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

ListNode* linkedlist(ListNode* head, int X) {
         ListNode* newnode = new ListNode(X);
            if(head == NULL)
            {
                head = newnode;
                return head;
            }
            ListNode* temp = head;
            while(temp->next!=NULL)
            {
                temp = temp->next;
            }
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

    ListNode* head = nullptr;
    if(n > 0) {
    head = new ListNode(arr[0]);
    ListNode* temp = head;

    for(int i = 1; i < n; i++) {
        temp->next = new ListNode(arr[i]);
        temp = temp->next;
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