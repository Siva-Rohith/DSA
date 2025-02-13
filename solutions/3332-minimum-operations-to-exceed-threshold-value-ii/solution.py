class Solution:
    def minOperations(self, nums: List[int], k: int) -> int:
        count = 0
        heapq.heapify(nums)
        while(len(nums)>1):
            if nums[0]>=k:
                return count
            a = heapq.heappop(nums) 
            b = heapq.heappop(nums)
            count += 1
            heapq.heappush(nums, a * 2 + b)
        return count
