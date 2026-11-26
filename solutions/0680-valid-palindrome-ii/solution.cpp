class Solution {
public:
    
    bool validPalindrome(string s) {
        int n = s.size();
        int count = 0;
        string backup = "";
        int backup_i = -1;

        for (int i = 0; i < n / 2; i++) {
            if (s[i] == s[n - i - 1]) {
                continue;
            } else if (count > 0) {
                
                if (backup != "") {
                    s = backup;
                    n = s.size();
                    i = backup_i - 1; 
                    backup = "";
                    continue;
                }
                return false;
            } else {
              
                bool canDeleteRight = (s[i] == s[n - i - 2]);
                bool canDeleteLeft  = (s[i + 1] == s[n - i - 1]);

                if (canDeleteRight && canDeleteLeft) {
                  
                    backup = s;
                    backup.erase(i, 1);
                    backup_i = i;
                }

                if (canDeleteRight) {
                    s.erase(n - i - 1, 1);
                    count = 1;
                    n--;
                    i--;
                } else if (canDeleteLeft) {
                    s.erase(i, 1);
                    count = 1;
                    n--;
                    i--;
                } else {
                    return false; 
                }
            }
        }

        return true;
    }
};
    

