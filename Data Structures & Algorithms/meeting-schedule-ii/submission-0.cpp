class Solution {
public:
    int minMeetingRooms(vector<Interval>& intervals) {
        int n = intervals.size();

        vector<int> start, end;

        // Separate starting and ending times
        for (int i = 0; i < n; i++) {
            start.push_back(intervals[i].start);
            end.push_back(intervals[i].end);
        }

        // Sort both vectors independently
        sort(start.begin(), start.end());
        sort(end.begin(), end.end());

        int i = 0, j = 0;
        int rooms = 0, maxRooms = 0;

        while (i < n) {
            if (start[i] < end[j]) {
                rooms++;
                maxRooms = max(maxRooms, rooms);
                i++;
            }
            else {
                rooms--;
                j++;
            }
        }

        return maxRooms;
    }
};