class Solution{
public:
    int subarraysWithXorK(vector<int> &nums, int k) {
        int xr = 0;
        unordered_map<int,int> mpp;
        mpp[xr]++; // 0,1

        int cnt = 0;
        for(int i = 0 ; i < nums.size(); i++){
            xr = xr ^ nums[i];
            int x = xr ^ k;
            cnt += mpp[x];
            mpp[xr]++;
        }
        return cnt;
    }
};