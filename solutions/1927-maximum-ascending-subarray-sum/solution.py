class Solution:
    def maxAscendingSum(self, nums: List[int]) -> int:
        a=len(nums)
        
        currentsum=nums[0]
        best = currentsum
        for i in range(1,a):
            if nums[i]>nums[i-1]:
                currentsum+= nums[i]
            else:
                currentsum= nums[i]
            best=max(best,currentsum)
        return best
        
        
