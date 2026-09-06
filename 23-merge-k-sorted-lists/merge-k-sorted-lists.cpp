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
    struct compare{
        bool operator()(ListNode* a,ListNode*b){
            return a->val>b->val;
        }
    };
    ListNode* mergeKLists(vector<ListNode*>& lists) {
        //take the first node of every non empty linked list and put it inside heap
        priority_queue<ListNode*,vector<ListNode*>,compare>minHeap;
        int k=lists.size();
        if(k==0)return NULL;
        for(int i=0;i<k;i++){
            if(lists[i]!=NULL){
                minHeap.push(lists[i]);
            }
        }
        ListNode*head=NULL;
        ListNode* tail=NULL;
        //take the smallest node from the heap and attach it to answer
        while(!minHeap.empty()){
            ListNode* top=minHeap.top();
            minHeap.pop();
            if(head==NULL){
                head=top;
                tail=top;
            }else{
                tail->next=top;
                tail=top;
            }
            if(top->next!=NULL){
                minHeap.push(top->next);
        }
        }
        //if the poped node had a next node in original list put it in the minheap
       
        return head;
    }
};