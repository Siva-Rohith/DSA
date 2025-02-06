class Solution:
    def tupleSameProduct(self, nums: List[int]) -> int:
        prdcnt=defaultdict(int)
        for i in range(len(nums)):
            for j in range(i+1,len(nums)):
                prod=nums[i]*nums[j]
                prdcnt[prod]+=1
        res=0
        for cnt in prdcnt.values():
            pairs = (cnt*(cnt-1)//2)
            res+=8*pairs
        return res
        
