class Solution {
public:
    int findKthLargest(vector<int>& nums, int k) {
        //minheap of first k elements of an array
        int n=nums.size();
        // if(n<k)return;
        priority_queue<int,vector<int>,greater<int>>pq;
        for(int i=0;i<k;i++){
            pq.push(nums[i]);
        }
        //then if next element of array is less than root of min heap then put it in
        for(int i=k;i<n;i++){
                if(nums[i]>pq.top()){
                    pq.pop();
                    pq.push(nums[i]);
                }
        }
        //at the end the root node will be the kth largest element
        return pq.top();
    }
};