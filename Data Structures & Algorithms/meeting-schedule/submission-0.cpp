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
    bool canAttendMeetings(vector<Interval>& intervals) {
        sort(intervals.begin(), intervals.end(),
    [](const Interval& a, const Interval& b){
        return a.start < b.start;
    }
    );
    for(int i=0;i<intervals.size();i++){
        if(i>0 && intervals[i].start<intervals[i-1].end){
            return false;
        }
    }
    return true;

        
    }
};
