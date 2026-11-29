/**
 * Definition of Interval:
 * class Interval {
 * public:
 *     int start, end;
 *     Interval(int start, int end) {
 *         this->start = start;
 *         this->end = end;
 *     }
 * }
 */

class Solution {
public:
    bool canAttendMeetings(vector<Interval>& intervals) 
    {
        if(intervals.size() <= 1)
        {
            return true;
        }
        std::sort(intervals.begin(),intervals.end(),[](const Interval &elemA,const Interval &elemB){
            return elemA.start < elemB.start;
        });
        int minE = intervals[0].start;
        int maxE = intervals[0].end;

        for(int i = 1; i < intervals.size(); i++)
        {
            if(intervals[i].start >= maxE && intervals[i].end >= maxE )
            {
                minE = std::min(minE,intervals[i].start);
                maxE = std::max(maxE,intervals[i].end);
            }
            else
            {
                return false;
            }
        }
        return true;
    }
};
