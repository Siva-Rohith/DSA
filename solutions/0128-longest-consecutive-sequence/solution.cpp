class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> us;

        for(int i = 0 ; i < nums.size() ; i++){

            us.insert(nums[i]);
        }
        int ans = 0;
        int count = 1;
        for(int x : us){
            if(us.contains(x-1)) continue;
            int j = 1;
            while(true){
                if(us.contains(x+j)){
                    count++;
                    j++;
                }
                else break;
            }
            if(count > ans) ans = count;
            count = 1;
        }

        return ans;
    }
};
