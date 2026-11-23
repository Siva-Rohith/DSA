class NumArray {
public:
    vector<int> num;
    NumArray(vector<int>& nums) {
        num.push_back(nums[0]);
        for(int i = 1 ; i < nums.size() ; i++){
            num.push_back(num[i-1] + nums[i]);
        }

        // for(int i = 0 ; i < num.size() ; i++) printf("%d ",num[i]);
    }
    
    int sumRange(int left, int right) {
        // return num[right];
        return (left == 0)?num[right]:num[right]-num[left-1];
    }
};

/**
 * Your NumArray object will be instantiated and called as such:
 * NumArray* obj = new NumArray(nums);
 * int param_1 = obj->sumRange(left,right);
 */
