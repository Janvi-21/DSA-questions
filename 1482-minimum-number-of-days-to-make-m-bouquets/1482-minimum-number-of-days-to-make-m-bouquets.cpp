class Solution {
public:
bool possible(vector<int> &arr, int day, int b, int r){
    int noofB = 0;
    int cnt = 0;
    for (int i = 0; i < arr.size(); i++)
    {
        if(arr[i] <= day){
            //blommed
            cnt++;
        }else{
            //not bloomed
            noofB += (cnt/r);
            cnt = 0;
        }
        
        
    }
    noofB += (cnt/r);
    
    return noofB >= b;
}
    int minDays(vector<int>& arr, int b, int r) {
        
       long long val = r * 1LL * b *1LL;

    if(val > arr.size()) return -1;

    int mini = INT_MAX, maxi = INT_MIN;
    for (int i = 0; i < arr.size(); i++)
    {
        mini = min(mini, arr[i]);
        maxi = max(maxi, arr[i]);
    }

    int low = mini, high = maxi;

    while(low <= high){
        int mid = (low +high) /2;

        if(possible(arr,mid, b, r)){
            // check for more minmum value
            high = mid-1;
        }else{
            low =  mid+1;
        }
    }

    return low;
    }
};