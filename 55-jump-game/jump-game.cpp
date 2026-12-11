class Solution {
public:
    bool canJump(vector<int>& nums) {
        int maxReach=nums.size()-1;
        for(int i=maxReach-1;i>=0;i--){
            if(i+nums[i]>=maxReach) maxReach=i;
            else continue;
        }if(maxReach==0)return true;
        else return false;
    }
};