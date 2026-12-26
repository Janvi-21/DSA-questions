class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        sort(strs.begin(), strs.end());
        unordered_map<string, vector<string>> mpp;

        for (auto it : strs){
            string t = it;
            sort(t.begin(), t.end());
            mpp[t].push_back(it);
        }

        vector<vector<string>> ans;

        for(auto it : mpp){
            ans.push_back(it.second);
        }

        return ans;
    }
};