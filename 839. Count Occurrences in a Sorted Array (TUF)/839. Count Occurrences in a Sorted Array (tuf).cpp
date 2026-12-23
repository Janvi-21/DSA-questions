class Solution {
public:
    int first_occ(vector<int>& nums, int target) {
        int n = nums.size();
        int low = 0, high = n - 1;
        int first = -1;

        while (low <= high) {
            int mid = low + (high - low) / 2;

            if (nums[mid] == target) {
                first = mid;
                high = mid - 1;
            }
            else if (nums[mid] < target) {
                low = mid + 1;
            }
            else {
                high = mid - 1;
            }
        }

        return first;
    }

    int last_occ(vector<int>& nums, int target) {
        int n = nums.size();
        int low = 0, high = n - 1;
        int last = -1;

        while (low <= high) {
            int mid = low + (high - low) / 2;

            if (nums[mid] == target) {
                last = mid;
                low = mid + 1; 
            }
            else if (nums[mid] < target) {
                low = mid + 1;
            }
            else {
                high = mid - 1;
            }
        }

        return last;  
    }


    int countOccurrences(vector<int>& nums, int target) {
        // Your code goes here
        int first = first_occ(nums, target);

        if (first == -1) return 0;

        int last = last_occ(nums, target);
    int count = 0;
        for(int i = first; i <= last; i++){
            count++;

        }
        return count;
    }
};