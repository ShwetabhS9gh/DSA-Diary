class Solution {
public:
    int rob(vector<int>& nums) {
        int n = nums.size();

        if(n == 1)
            return nums[0];

        vector<int> t(n+1, 0);
        // t[i] = money stolen when you have i houses

        t[0] = 0;

        //case - 1 (Take 1st House - Hence skip the last house)

        for(int i = 1; i <= n-1; i++) {

            int skip = t[i-1];

            int take = nums[i-1] + ((i-2 >= 0) ? t[i-2] : 0);

            t[i] = max(take, skip);
        }

        int result1 = t[n-1];

        fill(t.begin(), t.end(), 0);

        //case - 2 (Skip 1st House - Hence you can take the last house)

        for(int i = 1; i <= n-1; i++) {

            int skip = t[i-1];

            int take = nums[i] + ((i-2 >= 0) ? t[i-2] : 0);

            t[i] = max(take, skip);
        }

        int result2 = t[n-1];

        return max(result1, result2);
    }
};