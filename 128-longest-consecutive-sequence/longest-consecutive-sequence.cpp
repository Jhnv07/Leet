#include <vector>
#include <unordered_set>
#include <algorithm>

class Solution {
public:
    int longestConsecutive(std::vector<int>& nums) {
        std::unordered_set<int> num_set(nums.begin(), nums.end());
        int best = 0;

        for (int x : num_set) {
            if (num_set.find(x - 1) == num_set.end()) {
                int y = x + 1;
                while (num_set.find(y) != num_set.end()) {
                    y++;
                }
                best = std::max(best, y - x);
            }
        }

        return best;
    }
};