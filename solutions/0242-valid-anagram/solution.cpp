class Solution {
public:
    bool isAnagram(string s, string t) {
        unordered_map<char,int> um;
        int n = s.size();
        int m = t.size();
        if(n != m) return false;
        for(int i = 0 ; i < n ; i++){
            um[s[i]]++;
            um[t[i]]--;
        }
        for(auto& pair : um){
            if(pair.second > 0) return false;
        }

        return true;
        
    }
};
