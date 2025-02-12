from typing import List

class Solution:
    def maximumSum(self, nums: List[int]) -> int:
        maxi = -1  
        sum_dict = {}
        for num in nums:
            digit_sum = sum(int(d) for d in str(num)) 
            if digit_sum in sum_dict:
                max1, max2 = sum_dict[digit_sum]
                if num > max1:
                    max2, max1 = max1, num
                elif num > max2:
                    max2 = num
                sum_dict[digit_sum] = (max1, max2)
            else:
                sum_dict[digit_sum] = (num, -1) 

       
        for max1, max2 in sum_dict.values():
            if max2 != -1: 
                maxi = max(maxi, max1 + max2)

        return maxi

