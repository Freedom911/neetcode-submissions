class TimeMap:

    def __init__(self):
        self.di = {} #dictionary of list
        

    def set(self, key: str, value: str, timestamp: int) -> None:
         if key not in self.di:
            self.di[key] = []
         self.di[key].append([value, timestamp])


        

    def get(self, key: str, timestamp: int) -> str:

        if key not in self.di:
            return ""
        
        values = self.di[key]

        n = len(values)

        # now we apply floor logic
        l = 0
        r = n - 1
        res = ""
        
        

        while l <= r:
            mid = l + (r - l)//2
            


            if values[mid][1] == timestamp:
                return values[mid][0]
            
            elif timestamp > values[mid][1]:
                res = values[mid][0]
                l = mid + 1
            else:
                r = mid - 1
        
        
        return res

            