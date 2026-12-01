class Solution {
public:
    int missingNumber(vector<int>& nums) {
        int n = nums.size();
        for(int i = 0 ; i < nums.size(); i++){
            if(nums[i] == i) continue;
            if(nums[i] < n && nums[nums[i]] != nums[i]){
               int a = nums[i];
               int b = nums[a];

               nums[a] = a;
               nums[i] = b;
               i--;
            }


        }

        int ans = n;
        for(int i = 0 ; i < nums.size() ; i++){
            if(nums[i] != i){
                ans = i;
                break;
            }
        }

        return ans;
    }
};
