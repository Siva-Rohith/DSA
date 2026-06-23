class Solution {
public:
    int majorityElement(vector<int>& nums) {
        unordered_map<int,int> mp;
        int max = nums.size()/2;
        int ele = -1;
        for(int i : nums){
            mp[i]++;
            if(mp[i] > max) return  i;
        }
        return ele;
    }
};
