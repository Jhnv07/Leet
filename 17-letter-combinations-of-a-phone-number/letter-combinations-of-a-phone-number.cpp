class Solution {
public:
    vector<string> letterCombinations(string digits) {

        // If input is empty, return an empty vector
        if (digits.empty()) return {};

        // Mapping of digits to corresponding letters
        vector<string> mp = {
            "", "", "abc", "def", "ghi",
            "jkl", "mno", "pqrs", "tuv", "wxyz"
        };

        vector<string> ans;  // Stores all possible combinations
        string curr = "";    // Stores the current combination

        // Recursive backtracking function
        function<void(int)> solve = [&](int index) {

            // Base case: all digits have been processed
            if (index == digits.size()) {
                ans.push_back(curr);  // Save the combination
                return;
            }

            // Get letters corresponding to the current digit
            string letters = mp[digits[index] - '0'];

            // Try every possible letter for the current digit
            for (char ch : letters) {

                curr.push_back(ch);  // Choose a letter

                solve(index + 1);    // Move to the next digit

                curr.pop_back();     // Undo the choice (backtrack)
            }
        };

        // Start recursion from the first digit
        solve(0);

        return ans;  // Return all combinations
    }
};