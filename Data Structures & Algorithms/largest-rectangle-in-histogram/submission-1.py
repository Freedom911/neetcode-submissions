class Solution:

    def nsl(self,arr : List):

        st = [[arr[0],0]] # 1st is element second is index
        ans =[-1]

        for i in range(1,len(arr)):
            while st and arr[i] <= st[-1][0]:
                st.pop()

            if st:
                ans.append(st[-1][1])
            else:
                ans.append(-1)

            st.append([arr[i],i])

        return ans

    def nsr(self,arr : List):

        st = [] # 1st is element second is index
        n = len(arr)
        ans =[n]
        st.append([arr[-1],n-1])

        for i in range(n-2,-1,-1):
            while st and arr[i] <= st[-1][0]:
                st.pop()

            if st:
                ans.insert(0,st[-1][1])
            else:
                ans.insert(0,n)

            st.append([arr[i],i])

        #ans.reverse()
        return ans

    def largestRectangleArea(self, heights: List[int]) -> int:
        nsr_list = self.nsr(heights)
        nsl_list = self.nsl(heights)

        maxTill = -1
        for index,elem in enumerate(heights):
            maxTill = max(abs(nsr_list[index] - nsl_list[index] - 1) * elem,maxTill)
        
        return maxTill
        
        