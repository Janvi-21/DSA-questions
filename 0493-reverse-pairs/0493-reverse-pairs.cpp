
class Solution {
public:

    void merge(vector<int> &arr, int low, int mid, int high) {

        vector<int> temp;
        int left = low;
        int right = mid + 1;

        while (left <= mid && right <= high) {

            if (arr[left] <= arr[right]) {
                temp.push_back(arr[left]);
                left++;
            }
            else {
                temp.push_back(arr[right]);
                right++;
            }
        }

        while (left <= mid) {
            temp.push_back(arr[left]);
            left++;
        }

        while (right <= high) {
            temp.push_back(arr[right]);
            right++;
        }

        for (int i = low; i <= high; i++) {
            arr[i] = temp[i - low];
        }
    }

    int countPair(vector<int> &arr, int low, int mid, int high) {

        int count = 0;
        int right = mid + 1;

        for (int i = low; i <= mid; i++) {

            while (right <= high && arr[i] > 2LL * arr[right]) {
                right++;
            }

            count += (right - (mid + 1));
        }

        return count;
    }

    int mergesort(vector<int> &arr, int low, int high) {

        if (low >= high) return 0;

        int mid = low + (high - low) / 2;

        int count = 0;

        count += mergesort(arr, low, mid);
        count += mergesort(arr, mid + 1, high);

        count += countPair(arr, low, mid, high);

        merge(arr, low, mid, high);

        return count;
    }

    int reversePairs(vector<int>& arr) {

        int n = arr.size();

        return mergesort(arr, 0, n - 1);
    }
};
