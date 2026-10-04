class Solution {
public:
    string triangleType(vector<int>& nums) {
        if(nums[0]+nums[1]<=nums[2] || nums[2]+nums[1]<=nums[0] || nums[2]+nums[0]<=nums[1]) return "none";
        else{
            unordered_map<int,int>m;
            for(auto i:nums){
                m[i]++;
            }if(m.size()==1)return "equilateral";
            else if(m.size()==2)return "isosceles";
            else if(m.size()==3) return "scalene";
        }return "none";
    }
};