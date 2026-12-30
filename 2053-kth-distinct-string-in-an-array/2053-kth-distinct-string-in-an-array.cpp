class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string,int>count;
        vector<string>temp;
        for(int i = 0; i < arr.size();i++){
            count[arr[i]]++;
        }
        for(int i = 0; i < arr.size();i++){
            if(count[arr[i]] == 1){
                temp.push_back(arr[i]);
            }
        }
        // for(auto i : temp){
        //     cout << i << " ";
        // }

        if (k > temp.size()) {
            return "";
        }
        
        return temp[k-1];
    }
};