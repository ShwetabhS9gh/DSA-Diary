class Solution {
public:
    int jump(vector<int>& nums) {
        int jumps=0,l=0,r=0;
        int n=nums.size()-1;
        while(r<n){
            int  farthest=0;
            for(int idx=l;idx<=r;idx++){
                farthest=max(idx+nums[idx],farthest);
            }l=r+1;
            jumps++;
            r=farthest;
        }return jumps;
    }
};