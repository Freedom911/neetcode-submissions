"""
    So This question is quite something. We basically try to merge the cars in a single fleet
    if the previous car catches the front one. it can catch if the speed of previous one is more than
    next then only it can catch otherwise it belongs to different fleet

    So for this we sort the array by position.
    Now we say two cars in different fleet if previous one cant catch the current
    car. if it catches we make the time to be same

    Before Proceedingf we sort in descending order. we sort in descending order on the basis of pos
    as we keep on merging slower cars in front. if we were to solve in ascending order on the basis of pos
    then we had to use stack. so if faster car comes we keep popping from stack till a faster car
    . at the end we have stack size that tells the number of fleet
"""


class Solution:

    
    def carFleet(self, target: int, position: list[int], speed: list[int]) -> int:
        
        cars = sorted(zip(position,speed),reverse=True)
        previous_time  = (target - cars[0][0])/cars[0][1] 
        fleets = 1
        for i in range(1,len(cars)):
            t = (target - cars[i][0])/cars[i][1]
           

            # check if previous car cannot catch up
            if t > previous_time:
                fleets += 1
                previous_time = t # in other case the time will be merged so it will be same
        
        return fleets
    
    def carFleetAs(self, target: int, position: list[int], speed: list[int]) -> int:
        cars = sorted(zip(position,speed))
        
        st = []

        for p,s in cars:
            time = (target - p) / s
            st.append(time)

            # Means current time which is -2
            # and previous time is -1
            # so we merge the previous 
            # of previous time 
            while len(st) >= 2 and st[-1] >= st[-2]: 
                st.pop()
        
        return len(st)


