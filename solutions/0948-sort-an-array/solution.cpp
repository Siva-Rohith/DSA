class Solution {
public:
    void merge(vector<int>& nums , int left , int right , int mid){
        int n1 = mid - left + 1;
        int n2 = right - mid;

        vector<int> l(n1) , r(n2);

        for(int i = 0 ; i < n1 ; i++){
            l[i] = nums[i+left];
        }

        for(int j = 0 ; j < n2 ; j++){
            r[j] = nums[j+mid+1];
        }

        int i = 0 , j = 0 ;
        int k = left;
        while(i < n1 && j < n2){
            if(l[i] < r[j]) nums[k++] = l[i++];
            else nums[k++] = r[j++];
        }

        while(i < n1) nums[k++] = l[i++];
        while (j < n2) nums[k++] = r[j++];


    }

    void mergeSort(vector<int>&nums , int left , int right){
        if(left >= right) return;
        int mid = left + (right-left)/2;
        mergeSort(nums , left , mid);
        mergeSort(nums , mid+1 , right);
        merge(nums , left , right , mid);

    }
    vector<int> sortArray(vector<int>& nums) {
        mergeSort(nums,0,nums.size()-1);

        return nums;
    }
};
