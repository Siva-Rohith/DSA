class Solution {
public:
    int maxArea(vector<int>& height) {
        int left = 0;
        int area = 0;
        int right = height.size()-1;
        while(left < right){
            int temp = (right - left) * min(height[left] , height[right]);
            if(temp > area) area = temp;
            if(height[left] < height[right])
                left++;
            else
                right--;
        }
            return area;
    }
};

