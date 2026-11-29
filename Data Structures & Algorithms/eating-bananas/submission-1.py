import math
class Solution:
    def isValid(self,piles: list[int], h: int,currentRate : int) ->bool:
        total = sum(math.ceil(x/currentRate) for x in piles)
        return total <= h
    
    def minEatingSpeed(self, piles: list[int], h: int) -> int:
        l = 1
        r = max(piles)
        res = -1

        while l <= r:
            mid = (l + r)//2
            if self.isValid(piles,h,mid):
                res = mid
                r = mid - 1
            else:
                l = mid + 1
        
        return res
            