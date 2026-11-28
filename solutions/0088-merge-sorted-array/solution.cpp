class Solution {
public:
    void merge(vector<int>& nums1, int m, vector<int>& nums2, int n) {
        int i = 0;
        int j = 0;
        // int n1 = nums1.size();
        // int n2 = nums2.size();
        vector<int> num;
        while(i < m && j < n){
            if(nums1[i] < nums2[j]) {
                // if(nums1[i] == 0 && nums1[0] >= 0) i++;
                num.push_back(nums1[i++]);
            }

            else {
                // if(nums2[j] == 0 && nums2[0] >= 0) j++;
                num.push_back(nums2[j++]);
            }
        }

        while(i < m) num.push_back(nums1[i++]);
        while(j < n) num.push_back(nums2[j++]);

        nums1 = num;
    }
};
