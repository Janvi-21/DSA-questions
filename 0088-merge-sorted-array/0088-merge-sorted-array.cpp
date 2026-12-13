class Solution {
public:
    void merge(vector<int>& arr1, int n, vector<int>& arr2, int m) {
         int left = n - 1;
    int right = 0;

    while (left >= 0 && right < m)
    {
        if (arr1[left] > arr2[right])
        {
            swap(arr1[left], arr2[right]);
            left--;
            right++;
        }
        else
        {
            break;
        }
    }

     // Sort only valid elements of arr1
        sort(arr1.begin(), arr1.begin() + n);

        // Sort arr2
        sort(arr2.begin(), arr2.end());

        // Copy arr2 into the extra space of arr1
        for (int i = 0; i < m; i++)
        {
            arr1[n + i] = arr2[i];
        }
    }
};
