class Solution {
public:
    int findMin(vector<int>& nums) {
           int ans = INT_MAX;
    int n = nums.size();
    int low = 0, high = n-1;

    
   while(low <= high){

    int mid = (low + high)/2;

    // if numsay is already sorted then we dont need to seach and we can directly return the element at low index
    if(nums[low] <= nums[high]){
        ans = min(ans,nums[low]);
        break;
    }

    if(nums[low] <= nums[mid]){
        ans = min(ans,nums[low]);
        low = mid+1;
    }else{
        high = mid-1;
        ans = min(ans,nums[mid]);
    }


   }

    return ans;
    }
};