class Solution:
    def lcs(self,s:str,t:str)->int:
        n = len(s)
        m = len(t)
        li = [[0 for _ in range(m+1)] for _ in range(n+1)]

        for i in range(1,n+1):
            for j in range(1,m+1):
                if s[i-1] == t[j-1]:
                    li[i][j] = 1+li[i-1][j-1]
                else:
                    li[i][j] = max(li[i-1][j],li[i][j-1])
        return li[n][m]

    def isSubsequence(self, s: str, t: str) -> bool:
        length = self.lcs(s,t)
        return length == len(s) 
        