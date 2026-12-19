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
    ListNode* mergeSort(ListNode* left,ListNode* right){
        ListNode* dummy = new ListNode(-1);
        ListNode * temp = dummy;

        while(left && right){
            if(left->val <= right->val){
                temp->next = left;
                left = left->next;
            }
            else{
                temp->next = right;
                right = right->next;
            }
            temp = temp->next;
        }

        while(left){
            temp->next = left;
            left = left->next;
            temp = temp->next;
        }
        while(right){
            temp->next = right;
            right = right->next;
            temp = temp->next;
        }
        return dummy->next;
    }
    ListNode* merge(int l,int r,vector<ListNode*>& lists){
        if(l == r){
            return lists[l];
        }
        int mid = l + (r - l) / 2;
        ListNode* left = merge(l,mid,lists);
        ListNode* right = merge(mid + 1,r,lists);
        return mergeSort(left,right);
    }
    ListNode* mergeKLists(vector<ListNode*>& lists) {
        int n = lists.size();
        if(n == 0){
            return nullptr;
        }
        return merge(0,n - 1,lists);
    }
};