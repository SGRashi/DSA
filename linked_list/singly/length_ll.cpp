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

int linkedlist(ListNode* head) {
    ListNode* temp = head;
        int c = 0;
        while(temp != NULL)
        {
            temp = temp->next;
            c++;
        }
        return c;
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

    int length = linkedlist(head);
    cout << length << "\n";

    return 0;
}