class Solution {
public:
int students(vector<int> &nums, int pages)
{
    int student = 1;
    long long pageStud = 0;

    for (int i = 0; i < nums.size(); i++)
    {
        if(pageStud + nums[i] <= pages){
            pageStud += nums[i];
        }else{
            student++;
            pageStud = nums[i];
        }
    }
    
    return student;
}

    int splitArray(vector<int>& nums, int k) {
          // using binary search

    // not possible case;
    if (k > nums.size())
        return -1;
    // range -> maxelement - sumof array

    int low = *max_element(nums.begin(), nums.end());
    int high = accumulate(nums.begin(), nums.end(), 0);

    while (low <= high)
    {
        int mid = (low + high) / 2;
        int student = students(nums, mid);
        if ( student > k)
        {
            low = mid + 1;
        }
        else
        {
            high = mid - 1;
        }
    }

    return low;
    }
};