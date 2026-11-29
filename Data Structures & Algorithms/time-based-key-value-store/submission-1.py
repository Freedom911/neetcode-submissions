class TimeMap:

    def __init__(self):
        self.di = {}
        

    def set(self, key: str, value: str, timestamp: int) -> None:
        new_key = key + '_' + str(timestamp)
        self.di[new_key] = value
        

    def get(self, key: str, timestamp: int) -> str:
        new_key = key + '_' + str(timestamp)
        if new_key in self.di:
            return self.di[new_key]
        else:
            for i in range(timestamp-1,-1,-1):
                new_key = key + '_' + str(i)
                if new_key in self.di:
                    return self.di[new_key]
            
            r = timestamp - 1
            l = 0
            res = -1

            while l <= r:
                mid = l + (r - l)//2

                new_key = key + '_' + str(mid)
                if new_key in self.di:
                    res = mid
                    l = mid + 1
                else:
                    #since it is mentioned that the timestamp are in order
                    #so it cant be that awssume key is not there at 5 then
                    # key will never be present for later time that is 7
                    # for 3 it can be
                    r = mid - 1
                    



        if res != -1:
            new_key = key + '_' + str(res)
            if new_key in self.di:
                return self.di[new_key]
        else:
            return ""