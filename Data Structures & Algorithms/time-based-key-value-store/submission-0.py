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

        return ""
        