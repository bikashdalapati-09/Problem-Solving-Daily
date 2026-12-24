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
    int getDecimalValue(ListNode* head) {
        vector<int> arr;

        while(head){
            int temp = head -> val;
            arr.push_back(temp);
            head = head -> next;
        }

        int result = 0;
        int n = arr.size();
        int p = 0;

        for(int i = n-1; i >= 0;i--){
            if(arr[i] == 1)
            result += pow(2,p);
            p++;
        }

        return result;
    }
};