class Solution:
    
    def searchIter(self, nums: List[int], target: int) -> int:
        
        l = 0
        r = len(nums) - 1
        
        while l <= r:
            mid = l + (r-l)//2
            
            if target == nums[mid]:
                return mid
            
            elif target > nums[mid]:
                l = mid + 1
            
            else:
                r = mid - 1
        
        return -1
    
    def searchRec(self, nums: List[int], target: int,l,r) -> int:
            
            if l > r:
                return -1

            mid = l + (r-l)//2
            
            if target == nums[mid]:
                return mid
                
            elif target > nums[mid]:
                return self.searchRec(nums,target,mid+1,r)
                
            else:
                return self.searchRec(nums,target,l,r-1)
            
    
    def search(self, nums: List[int], target: int) -> int:
        
        if not nums:
            return -1
        
        
        return self.searchRec(nums,target,0,len(nums) - 1)
        
        