class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temperatures) {
        int n = temperatures.size();

        vector<int> arr(n, 0);
        stack<pair<int, int>> st;

        for (int i = n - 1; i >= 0; i--) {

            if (st.empty()) {
                arr[i] = 0;
            }
            else if (temperatures[i] < st.top().first) {
                arr[i] = st.top().second - i;
            }
            else {
                while (!st.empty() && temperatures[i] >= st.top().first) {
                    st.pop();
                }

                arr[i] = st.empty() ? 0 : arr[i] = st.top().second - i;
            }

            st.push({temperatures[i], i});
        }

        return arr;
    }
};