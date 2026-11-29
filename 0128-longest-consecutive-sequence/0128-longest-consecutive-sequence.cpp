class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> st(nums.begin(), nums.end());

        int maxi = 0;

        for (auto i : st) {

            if (!st.count(i - 1)) {
                int num = i;
                int count = 1;

                while (st.count(num + 1)) {
                    count++;
                    num++;
                }

                maxi = max(maxi, count);
            }
        }

        return maxi;
    }
};