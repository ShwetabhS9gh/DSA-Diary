class Solution {
public:
    int binSearch(int low,int high,vector<int>& nums, int tar){
        if (low > high) {
            return low;   // insertion position
        }

        int mid = low + (high - low) / 2;

        if (nums[mid] == tar) {
            return mid;
        }
        else if (nums[mid] < tar) {
            return binSearch(mid + 1, high, nums, tar);
        }
        else {
            return binSearch(low, mid - 1, nums, tar);
        }
    }
    int searchInsert(vector<int>& nums, int target) {
        int low=0;
        int high=nums.size()-1;
        int ans=binSearch(low,high,nums,target);
        return ans;
    }
};