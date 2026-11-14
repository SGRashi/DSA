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

ListNode* linkedlist(vector<int> &arr) {
    if(arr.size()==0)
        return NULL;

        ListNode* head = new ListNode(arr[0]);
        ListNode* temp = head;
        for(int i=1; i<arr.size(); i++)
        {
            ListNode* newnode = new ListNode(arr[i]);
            newnode->prev = temp;
            temp->next = newnode;
            temp = temp->next;
        }

        return head;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n;
    cin >> n;
    vector<int> arr(n);
    for(int i = 0; i < n; i++) cin >> arr[i];

    ListNode* head = linkedlist(arr);
    ListNode* temp = head;
    while(temp != NULL)
    {
        cout << temp->data << " ";
        temp = temp->next;
    }
    cout << "\n";

    return 0;
}