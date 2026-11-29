class Solution:
    def isPalindrome(self, s: str) -> bool:
        l = len(s)
        last = l - 1
        #for start in range(0,l//2):
        start = 0
        while start < l//2:
            
            while not s[start].isalnum() and start < last:
                start+=1
            while not s[last].isalnum() and last > start:
                last -=1
            
                 
            #print('Mtching ',start,' ',last)   
            if s[start].lower() != s[last].lower():
                print(s[start], ' ', s[last],' ', start, ' ', last)
                return False
            last -= 1
            start += 1
        return True