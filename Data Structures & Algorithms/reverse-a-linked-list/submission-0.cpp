/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */

class Solution {
public:
    ListNode* reverseList(ListNode* head) {
        // Create an empty stack using vector
        vector<ListNode*> temp;
        // Push first element (head)
        if (head == nullptr)
        {    
            return nullptr;
        }

        ListNode* next_item = head;

        // Starting from head, push into temp
        while(next_item != nullptr)
        {   
            temp.push_back(next_item); // pushes a copy of next_item
            next_item = next_item->next;
        }

        ListNode* newHead = temp.back();
        while(!temp.empty())
        {
            ListNode* last = temp.back();
            temp.pop_back();
            if (!temp.empty()) {
                last->next = temp.back();
            } else {
                last->next = nullptr;
            }
        }

        return newHead;
    }
};
