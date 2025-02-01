from typing import List

class Solution:
    def isArraySpecial(self, nums: List[int]) -> bool:
        prev = nums[0]  # Store the first element
        for num in nums[1:]:  # Iterate from the second element
            if prev % 2 == num % 2:  # Check if parity is the same
                return False
            prev = num  # Update previous element
        return True

