class Solution {
public:
    int eraseOverlapIntervals(vector<vector<int>>& intervals) {

        // Sort intervals according to ending time
        sort(intervals.begin(), intervals.end(),
             [](vector<int>& a, vector<int>& b) {
                 return a[1] < b[1];
             });

        int kept = 1;                     // first interval is always kept
        int prevEnd = intervals[0][1];    // end of last chosen interval

        for (int i = 1; i < intervals.size(); i++) {

            // No overlap
            if (intervals[i][0] >= prevEnd) {
                kept++;                   // keep this interval
                prevEnd = intervals[i][1];
            }

            // Else overlap occurs
            // We simply skip/remove the current interval
            // because intervals are sorted by end time
            // and prevEnd is already the smallest possible end.
        }

        return intervals.size() - kept;
    }
};