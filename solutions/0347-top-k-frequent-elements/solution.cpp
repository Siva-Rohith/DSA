class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int,int> um;

        for(int i = nums.size()-1 ; i >= 0 ; i--){
            um[nums[i]]++;
        }
        vector<int> keys;
        vector<int> values;
        for(auto &pair : um){
            cout<<pair.first<<" "<<pair.second<<"\n";
            
        }


        vector<pair<int, int>> vec(um.begin(), um.end());

    
    sort(vec.begin(), vec.end(), [](const pair<int, int>& a, const pair<int, int>& b) {
        return a.second > b.second; 
    });
     vector<int> ans;
     int count = 0;
        for(auto &pair : vec){
            ans.push_back(pair.first);
            count++;
            if(count >= k) break;
        }
        return ans;
    }
};
