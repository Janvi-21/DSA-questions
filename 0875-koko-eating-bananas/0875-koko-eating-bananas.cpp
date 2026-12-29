class Solution {
public:
    int findMax(vector<int>& arr) {
        int maxi = INT_MIN;

        for (int i = 0; i < arr.size(); i++) {
            maxi = max(maxi, arr[i]);
        }

        return maxi;
    }

    long long calculateTotal(vector<int>& arr, int hourly) {
        long long totalH = 0;

        for (int i = 0; i < arr.size(); i++) {
            totalH += (arr[i] + (long long)hourly - 1) / hourly;
        }

        return totalH;
    }

    int minEatingSpeed(vector<int>& piles, int h) {
        int low = 1, high = findMax(piles);

        while (low <= high) {
            int mid = low + (high - low) / 2;

            long long totalH = calculateTotal(piles, mid);

            if (totalH <= h) {
                high = mid - 1;
            } else {
                low = mid + 1;
            }
        }

        return low;
    }
};