class Solution {
public:
long long merge(vector<int> &arr, int low, int mid, int high)
{

    // optimal solution using merge sort, brute is using 2 loops comparing the all the elmenets at teh right

    vector<int> temp;
    int left = low;
    int right = mid + 1;

    long long count = 0;

    while (left <= mid && right <= high)
    {
        if (arr[left] <= arr[right])
        {
            temp.push_back(arr[left]);
            left++;
        }
        else
        {
            temp.push_back(arr[right]);
            count += (mid - left + 1);
            right++;
        }
    }

    // left arr elements are still left

    while (left <= mid)
    {
        temp.push_back(arr[left]);
        left++;
    }

    while (right <= high)
    {
        temp.push_back(arr[right]);
        right++;
    }

    // transferring back to arr

    for (int i = low; i <= high; i++)
    {
        arr[i] = temp[i - low];
    }

    return count;
}

long long mergeSort(vector<int> &arr, int low, int high)
{
    long long count = 0;
    int mid = (low + high)/2;
    if(low >= high) return count;
    count += mergeSort(arr, low, mid);
    count += mergeSort(arr, mid+1, high);
    count += merge(arr, low, mid, high);

    return count;
}

   long long int numberOfInversions(vector<int> nums) {
  int n = nums.size();
    return mergeSort(nums, 0, n-1);
    }
};