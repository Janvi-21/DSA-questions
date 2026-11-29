class Solution {
public:
    void nextPermutation(vector<int>& nums) {

        //  using STL pre build function

        // next_permutation(nums.begin(), nums.end());

        // optimal solution other than using the pre build function :

        // 1. find longest prefix match and the index 

        // find longest prefix match
    int index = -1;
    int n = nums.size();
    for(int i = n-2; i >= 0;i--){
        if(nums[i] < nums[i+1]){
            index = i;
            break;
        }
    }
    
    // if not found measn its the last so we can just reverset the array (edge case)

    if(index == -1) {reverse(nums.begin(), nums.end());
    return;}

    // if found and have to swap with the lowest possible but greater then index

    for(int i = n-1; i > index ; i--){
        if(nums[i] > nums[index]){
            swap(nums[i], nums[index]);
            break;
        }
    }

    // reverse the rest left arr in the sorted order as reversing it will do as it will be in the descending order that why we got the index

    reverse(nums.begin() + index + 1, nums.end());

    }
};