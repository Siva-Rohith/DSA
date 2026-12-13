class Solution {
public:
    char shift(char c , char i){
        
        return c+i-'0';
    }
    string replaceDigits(string s) {
        int n = s.size();
        for(int i = 1 ; i < n ; i += 2){
            s[i] = shift(s[i-1],s[i]); 
        }
        return s;
    }
};
