class Solution {
public:
    vector<int> findDisappearedNumbers(vector<int>& nums) {
        vector<int> ans;

    // brute -  time limit will exceed as this is O (n2)

        // for(int i = 1 ; i  <= nums.size(); i++){
        //     if(find(nums.begin(), nums.end(), i) == nums.end()){
        //         ans.push_back(i);
        //     }
        // }

    // better

    sort(nums.begin(), nums.end());

    for(int i = 1; i  <= size(nums); i++){
        if(!binary_search(begin(nums), end(nums), i)){
            ans.push_back(i);
        }  
    }
        return ans;
    }
};