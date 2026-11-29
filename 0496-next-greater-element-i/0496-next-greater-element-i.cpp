class Solution {
public:
    vector<int> nextGreaterElement(vector<int>& nums1, vector<int>& nums2) {
        int n = nums2.size();
        unordered_map<int, int> mp;
        stack<int> st;

        for(int i = n-1;i >= 0;i--){
            if(st.empty()){
                st.push(nums2[i]);
                mp[nums2[i]] = -1;
            }
            else if(nums2[i] < st.top()){
                mp[nums2[i]] = st.top();
                st.push(nums2[i]);
            }
            else{
                while(!st.empty() && st.top() <= nums2[i]){
                    st.pop();
                }
                mp[nums2[i]] = st.empty() ? -1 : st.top();
                st.push(nums2[i]);
            }
        }

        vector<int> ans;
        for(auto num : nums1){
            ans.push_back(mp[num]);
        }

        return ans;
    }
};