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

vector<int> linkedlist(ListNode* head) {
    vector<int> v;

        ListNode* temp = head;
        while(temp != NULL)
        {
            v.push_back(temp->data);
            temp = temp->next;
        }
        return v;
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
        temp->next = new ListNode(arr[i]);
        temp = temp->next;
    }
}

    vector<int> v = linkedlist(head);
    for(auto x: v)
    cout << x << " ";
    cout << "\n";

    return 0;
}