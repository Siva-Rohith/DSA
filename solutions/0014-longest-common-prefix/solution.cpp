class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        string common = "";
        bool flag = true;
        // int pos = 0;
        int n = strs[0].size();
        for(int i = 0 ; i < n ; i++){
            char c = strs[0][i];
            if(strs.size() > 1){
            for(int j = 1 ; j < strs.size() ; j++ ){
                if(i >= strs[j].size()) return common;
                char comp = strs[j][i];
                if(c == comp) {
                    if(j == strs.size()-1)  common += c;
                }
                else {
                    flag = false;
                    break;
                }
            }
            if(!flag) break;
            }
            else common = strs[0];
            // pos++;
        }

        return common;
    }
};
