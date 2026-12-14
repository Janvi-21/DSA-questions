class Solution {
public:
    vector<int> findMissingElements(vector<int>& nums) {

        int mini = INT_MAX;
        int maxi = INT_MIN;

        vector<int> ans;
        bool present[101] = {false};

        //  min, max and mark present elements
        for(int i = 0; i < nums.size(); i++) {

            mini = min(mini, nums[i]);
            maxi = max(maxi, nums[i]);

            present[nums[i]] = true;
        }

        // find missing elements
        for(int i = mini; i <= maxi; i++) {

            if(!present[i]) {
                ans.push_back(i);
            }
        }

        return ans;
    }
};