class Solution:
    def trap(self, height: List[int]) -> int:
        # Using Two pointers approach
        l = 0
        n = len(height)
        r = n - 1
        lmax = rmax = water_stored = 0
        while l <= r:
            lmax = max(lmax,height[l])
            rmax = max(rmax,height[r])

            if lmax > rmax:# we found out left max peak. so we can sure about rmax that it wont depend on lmax
                water_stored += rmax - height[r]
                r -= 1
            else:
                water_stored += lmax - height[l]
                l += 1

        return water_stored
        