//Delete the Middle Node of a Linked List
#include <iostream>
using namespace std;

struct ListNode {
    int val;
    ListNode *next;
    ListNode() : val(0), next(nullptr) {}
    ListNode(int x) : val(x), next(nullptr) {}
    ListNode(int x, ListNode *next) : val(x), next(next) {}
};

class Solution {
public:
    ListNode* deleteMiddle(ListNode* head) {
        
        if (head==NULL)
        return head;

        if (head->next==NULL)
        {
            head = NULL;
            return head;
        }

        int count = 0;
        ListNode* current = head;
        while (current!=NULL)
        {
            count++;
            current=current->next;
        }

        int mid = count/2;
        count = 0;  //as linked list is 0-indexed
        current = head;

        while (count+1!=mid)
        {
            count++;
            current = current->next;
        }

        ListNode* temp = current->next;

        if (temp==NULL)
        {
            current->next = NULL;
        }

        else
        {
            current->next = temp->next;
        }
        delete(temp);
        
        return head;
    }
};

void printList(ListNode* head) {
    if (head == nullptr) {
        cout << "Empty list" << endl;
        return;
    }
    ListNode* curr = head;
    while (curr != nullptr) {
        cout << curr->val;
        if (curr->next != nullptr) cout << " -> ";
        curr = curr->next;
    }
    cout << endl;
}

int main() {
    int n;
    cout << "Enter the number of nodes: ";
    if (!(cin >> n) || n <= 0) {
        cout << "List is empty." << endl;
        return 0;
    }

    cout << "Enter " << n << " integer values: ";
    int val;
    cin >> val;
    ListNode* head = new ListNode(val);
    ListNode* tail = head;

    for (int i = 1; i < n; ++i) {
        cin >> val;
        tail->next = new ListNode(val);
        tail = tail->next;
    }

    cout << "Original list: ";
    printList(head);

    Solution sol;
    head = sol.deleteMiddle(head);

    cout << "After deleting middle: ";
    printList(head);


    while (head != nullptr) {
        ListNode* nextNode = head->next;
        delete head;
        head = nextNode;
    }

    return 0;
}

//run using: 
//g++ remove_mid.cpp -o remove_mid
//./remove_mid