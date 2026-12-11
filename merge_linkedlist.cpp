//Merge Two Sorted Lists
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
    ListNode* mergeTwoLists(ListNode* list1, ListNode* list2) {
        if (list1 == NULL && list2 != NULL) return list2;
        else if (list1 != NULL && list2 == NULL) return list1;

        ListNode* head = NULL; // storing resultant merged linked list
        ListNode* current1 = list1;
        ListNode* current2 = list2;

        while (current1 != NULL && current2 != NULL) {
            if (current1->val < current2->val) {
                head = insertNode(head, current1->val);
                current1 = current1->next;
            }
            else if (current1->val > current2->val) {
                head = insertNode(head, current2->val);
                current2 = current2->next;
            }
            else {
                head = insertNode(head, current1->val);
                current1 = current1->next;
                head = insertNode(head, current2->val);
                current2 = current2->next;
            }
        }

        if (current1 != NULL) {
            while (current1 != NULL) {
                head = insertNode(head, current1->val);
                current1 = current1->next;
            }
        }
        else if (current2 != NULL) {
            while (current2 != NULL) {
                head = insertNode(head, current2->val);
                current2 = current2->next;
            }
        }
        return head;
    }

    ListNode* insertNode(ListNode* head, int value) {
        ListNode* temp = new ListNode(value);
        if (head == NULL) {
            head = temp;
            temp->next = NULL;
            return head;
        }
        ListNode* current = head;
        while (current->next != NULL) {
            current = current->next;
        }
        temp->next = current->next;
        current->next = temp;
        return head;
    }
};


void printList(ListNode* head) {
    if (head == nullptr) {
        cout << "Empty List" << endl;
        return;
    }
    ListNode* temp = head;
    while (temp != nullptr) {
        cout << temp->val;
        if (temp->next != nullptr) {
            cout << " -> ";
        }
        temp = temp->next;
    }
    cout << " -> NULL" << endl;
}


void freeList(ListNode* head) {
    while (head != nullptr) {
        ListNode* temp = head;
        head = head->next;
        delete temp;
    }
}

int main() {
    Solution sol;
    ListNode* list1 = nullptr;
    ListNode* list2 = nullptr;
    int n1, n2, val;

    
    cout << "Enter number of elements in List 1: ";
    cin >> n1;
    if (n1 > 0) {
        cout << "Enter " << n1 << " sorted elements for List 1: ";
        for (int i = 0; i < n1; i++) {
            cin >> val;
            list1 = sol.insertNode(list1, val);
        }
    }

    
    cout << "Enter number of elements in List 2: ";
    cin >> n2;
    if (n2 > 0) {
        cout << "Enter " << n2 << " sorted elements for List 2: ";
        for (int i = 0; i < n2; i++) {
            cin >> val;
            list2 = sol.insertNode(list2, val);
        }
    }

    
    cout << "\nList 1: ";
    printList(list1);
    cout << "List 2: ";
    printList(list2);

    
    ListNode* mergedHead = sol.mergeTwoLists(list1, list2);
    cout << "Merged List: ";
    printList(mergedHead);

    
    freeList(list1);
    freeList(list2);
    if (list1 != nullptr && list2 != nullptr) {
        freeList(mergedHead); 
    }

    return 0;
}

//run using: 
//g++ merge_linkedlist.cpp -o merge_linkedlist
//./merge_linkedlist