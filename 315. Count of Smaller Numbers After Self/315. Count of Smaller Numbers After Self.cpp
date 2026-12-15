
class Solution {
public:

    void merge(vector<int>& nums, vector<int>& indices,
               vector<int>& ans, int low, int mid, int high) {

        vector<int> temp;

        int left = low;
        int right = mid + 1;

        int rightCount = 0;

        while(left <= mid && right <= high) {

            if(nums[indices[left]] <= nums[indices[right]]) {

                // All previously selected right elements
                // are smaller than this left element.
                ans[indices[left]] += rightCount;

                temp.push_back(indices[left]);
                left++;
            }
            else {

                // Current right element is smaller.
                rightCount++;

                temp.push_back(indices[right]);
                right++;
            }
        }

        // Remaining left elements
        while(left <= mid) {

            ans[indices[left]] += rightCount;

            temp.push_back(indices[left]);
            left++;
        }

        // Remaining right elements
        while(right <= high) {

            temp.push_back(indices[right]);
            right++;
        }

        // Copy sorted indices back
        for(int i = low; i <= high; i++) {
            indices[i] = temp[i - low];
        }
    }


    void mergeSort(vector<int>& nums, vector<int>& indices,
                   vector<int>& ans, int low, int high) {

        if(low >= high) return;

        int mid = (low + high) / 2;

        mergeSort(nums, indices, ans, low, mid);
        mergeSort(nums, indices, ans, mid + 1, high);

        merge(nums, indices, ans, low, mid, high);
    }


    vector<int> countSmaller(vector<int>& nums) {

        int n = nums.size();

           //brute - time limit exceeds

        // for(int i = 0; i < nums.size(); i++){
        //     int count = 0;

        //     for(int j = i +1; j < nums.size(); j++){
        //         if(nums[i] > nums[j]) count++;
        //     }

        //     ans.push_back(count);
        // }

        vector<int> ans(n, 0);
        vector<int> indices(n);

        for(int i = 0; i < n; i++) {
            indices[i] = i;
        }

        mergeSort(nums, indices, ans, 0, n - 1);

        return ans;
    }
};
