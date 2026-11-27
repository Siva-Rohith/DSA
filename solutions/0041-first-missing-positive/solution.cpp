class Solution {
public:
    int firstMissingPositive(vector<int>& nums) {
        int n = nums.size();
        for(int i = 0 ; i < n ; i++){
            if(nums[i] == i+1) continue;
            if(nums[i] <= n && nums[i] > 0 && nums[nums[i]-1] != nums[i]){
               int a = nums[i];
               int b = nums[a-1];

               nums[a-1] = a;
               nums[i] = b;
               i--;
            }

        }
        int ans = n+1;
        for(int i = 0 ; i < n ; i++){
            if(i+1 != nums[i]){
                ans = i+1;
                break;
            }
        }
        return ans;
    }
};
