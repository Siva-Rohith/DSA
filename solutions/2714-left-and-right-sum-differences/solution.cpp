class Solution {
public:
    vector<int> leftRightDifference(vector<int>& nums) {
        int n = nums.size();
        if(n == 1) return {0};
        for(int i = 1 ; i < n ; i++){
            nums[i] += nums[i-1];
        }
        vector<int> ans;
        int left = 0;
        int right = nums[n-1];
        ans.push_back(abs(right-left-nums[0]));
        for(int i = 1 ; i < n-1 ; i++){
            left = nums[i-1];
            ans.push_back(abs(right - left - nums[i]));
        }
        ans.push_back(nums[n-2]);


        return ans;
    }
};
