class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int,int> mp;
        
        for(int i = 0 ; i < nums.size() ; i++){
            mp[nums[i]] = i; 
        }
        for(vector<int> ar : operations){
            int key = ar[0];
            int value = ar[1];

            if(mp.contains(key)){
                int ind = mp[key];
                mp.erase(key);
                mp[value] = ind;
            }
            nums[mp[value]] = value;
        }

    

        return nums;
    }
};
