class Solution {
public:
    int findShortestSubArray(vector<int>& nums) {
        unordered_map<int, int> count;
        unordered_map<int, int> firstIndex;
        int degree = 0;
        int minLen = 0;

        for (int i = 0; i < nums.size(); i++) {
            int x = nums[i];

            // Record the first time we see x
            if (firstIndex.count(x) == 0) {
                firstIndex[x] = i;
            }

            // Increase frequency of x
            count[x]++;
            int currentLen = i - firstIndex[x] + 1;

            // Found a new highest frequency
            if (count[x] > degree) {
                degree = count[x];
                minLen = currentLen;
            }
            // Tied with highest frequency, keep the shorter subarray
            else if (count[x] == degree) {
                minLen = min(minLen, currentLen);
            }
        }

        return minLen;
    }
};