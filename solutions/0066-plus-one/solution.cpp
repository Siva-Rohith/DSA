class Solution {
public:
    vector<int> plusOne(vector<int>& digits) {
        int carry = 1;
        for(int i = digits.size()-1 ; i >= 0 ; i--){
            int n = carry+digits[i];
            if(n > 9){
                 digits[i] = n%10;
                 carry = n/10;
            }
            else {
                digits[i] = n;
                carry = 0;
            }
        }
        if(carry != 0){
            std::vector<int> arr = {carry};
            for(int x : digits) arr.push_back(x);
            return arr;
        }
            else return digits;
    }
};
