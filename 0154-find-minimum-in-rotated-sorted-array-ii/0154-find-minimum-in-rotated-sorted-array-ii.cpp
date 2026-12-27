class Solution {
public:
    int findMin(vector<int>& nums) {
            int ans = INT_MAX;
    int n = nums.size();
    int low = 0, high = n-1;

    
   while(low <= high){

    int mid = (low + high)/2;

    // entire array is sorted
    if(nums[low] < nums[high]){
        ans = min(ans,nums[low]);
        break;
    }

    
     if(nums[low] == nums[mid] && nums[mid] == nums[high]){
        ans = min(ans,nums[low]);
        low = low +1;
        high = high -1;
        continue;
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