class Solution {
public:

    vector<int> getFloorAndCeil(vector<int> nums, int x) {
int left = 0;
        int right = nums.size() - 1;
        int floorVal = -1;
        int ceilVal = -1;
 
        while(left <= right){
            int mid = left + (right - left) / 2;
 
            if(nums[mid] == x){
                return {x, x};
            }
            else if(nums[mid] > x){
                ceilVal = nums[mid];
                right = mid - 1;
            }
            else{
                floorVal = nums[mid];
                left = mid + 1;
            }
        }
 
        return {floorVal, ceilVal};
    }
};