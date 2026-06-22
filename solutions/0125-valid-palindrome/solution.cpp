class Solution {
public:
    bool isPalindrome(string s) {
        
        std::string str = "";
        for(int n = 0 ; n < s.size() ; n++){
            if(std::isalnum(s[n])){
                str += tolower(s[n]);
            }
        }

        int i = 0 ;
        int j = str.size()-1;
        while(i < j){
            if(str[i] != str[j]) return false;
            else{
                i++;
                j--;
            }
        }

        return true;
    }
};
