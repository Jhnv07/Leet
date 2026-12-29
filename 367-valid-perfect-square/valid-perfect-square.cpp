class Solution {
public:
    bool isPerfectSquare(int num) {
        // Search space: the square root of 'num' must lie between 0 and num itself
        // (since num >= 1, sqrt(num) <= num always holds)
        int s = 0, e = num;

        // Use long long for mid because mid*mid can overflow int
        // (e.g. num close to INT_MAX means mid could be ~46341, and mid*mid ~ 2*10^9,
        // which is right at the edge of/exceeds int range)
        long long int mid = s + (e - s) / 2;

        while (s <= e) {
            // Compute the square of the current midpoint candidate.
            // Declared as long long to safely hold mid*mid without overflow.
            long long int sq = mid * mid;

            if (sq == num) {
                // Found an integer whose square exactly equals num
                // => num IS a perfect square
                return true;
            }
            else if (sq > num) {
                // mid*mid overshot num, so the true square root (if it exists)
                // must be smaller than mid — search the left half
                e = mid - 1;
            }
            else {
                // mid*mid is less than num, so the true square root (if it exists)
                // must be larger than mid — search the right half
                s = mid + 1;
            }

            // Recompute mid for the next iteration based on updated s, e
            mid = s + (e - s) / 2;
        }

        // Loop ended without finding an exact match (s crossed e)
        // => no integer's square equals num => num is NOT a perfect square
        return false;
    }
};