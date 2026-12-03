
class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& intervals) {

        // Step 1: Sort intervals by starting value
        sort(intervals.begin(), intervals.end());

        // Stores merged intervals
        vector<vector<int>> ans;

        // Step 2: Traverse all intervals
        for (int i = 0; i < intervals.size(); i++) {

            // If answer is empty OR no overlap exists
            if (ans.empty() || intervals[i][0] > ans.back()[1]) {

                // Add current interval
                ans.push_back(intervals[i]);
            }

            else {
                // Overlapping intervals: merge them
                ans.back()[1] = max(ans.back()[1], intervals[i][1]);
            }
        }

        return ans;
    }
};
